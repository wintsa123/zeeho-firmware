// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioRecord::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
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
