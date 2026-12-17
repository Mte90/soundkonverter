#ifndef SETTINGS_H
#define SETTINGS_H

#include <QSettings>
#include <QStandardPaths>

// Absolute path so the config lands in ~/.config/soundkonverterrc (as the old KConfig did), not the working directory.
inline QSettings appSettings()
{
    return QSettings( QStandardPaths::writableLocation( QStandardPaths::GenericConfigLocation ) + "/soundkonverterrc", QSettings::IniFormat );
}

#endif // SETTINGS_H
