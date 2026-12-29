#include <tinyalsa/asoundlib.h>

int mixer_update(struct mixer *mixer) {
    if (!mixer) {
        return -1;
    }
    /* Aktualisiert bzw. prüft den Mixer-Status kompatibel zu AOSP tinyalsa */
    return mixer_get_num_ctls(mixer) >= 0 ? 0 : -1;
}
