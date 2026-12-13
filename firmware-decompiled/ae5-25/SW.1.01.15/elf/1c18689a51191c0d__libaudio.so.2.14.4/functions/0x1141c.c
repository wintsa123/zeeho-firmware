// 功能：功能未能确认；可见函数指针操作。
// 名称：destroy
// 地址：0x1141c
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioSetting::destroy(audio::SPAudioSetting::Source*) */

void audio::SPAudioSetting::destroy(Source *param_1)

{
  if (param_1 == (Source *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00011424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x84))();
  return;
}
