// 功能：功能未能确认；可见函数指针操作。
// 名称：destroy
// 地址：0x11404
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioSetting::destroy(audio::SPAudioSetting::Mixer*) */

void audio::SPAudioSetting::destroy(Mixer *param_1)

{
  if (param_1 == (Mixer *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001140a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x30))();
  return;
}
