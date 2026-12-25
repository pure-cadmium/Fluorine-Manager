#ifndef FLUORINEPATHS_H
#define FLUORINEPATHS_H

#include <QString>

/// Returns $XDG_DATA_HOME/fluorine (default: ~/.local/share/fluorine).
QString fluorineDataDir();

/// Returns $XDG_CONFIG_HOME/fluorine (default: ~/.config/fluorine).
QString fluorineConfigDir();

/// Returns the consolidated Fluorine credentials path.
QString fluorineCredentialsPath();

/// Returns the consolidated application-settings INI path.
QString fluorineGlobalSettingsPath();

/// Imports legacy Mod Organizer Team settings into the consolidated config.
void fluorineMigrateGlobalSettings();

/// Returns the VFS scan-cache directory under fluorineDataDir().
/// Created on demand by the cache writer.
QString fluorineVfsCacheDir();

/// One-time migration from ~/.var/app/com.fluorine.manager/ to
/// fluorineDataDir(). Call before initLogging().
void fluorineMigrateDataDir();

#endif  // FLUORINEPATHS_H
