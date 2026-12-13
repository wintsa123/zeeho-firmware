// 功能：功能未能确认；可见函数指针操作。
// 名称：destroy
// 地址：0x11074
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioRecord::destroy(audio::SPAudioRecord*) */

void audio::SPAudioRecord::destroy(SPAudioRecord *param_1)

{
  if (param_1 == (SPAudioRecord *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001107a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x28))();
  return;
}
