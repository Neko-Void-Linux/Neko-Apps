#pragma once

#include <gtk/gtk.h>
#include "Package.h"
#include <functional>

class NekoAppCard {
public:
    // The action callback receives a reset callback so the caller can undo the
    // optimistic loading state when the operation is cancelled (for example,
    // when the user cancels the uninstall confirmation dialog).
    static GtkWidget* create(const Package &pkg,
                             std::function<void(const Package&)> onClicked,
                             std::function<void(const Package&, std::function<void()>)> onAction);
};
