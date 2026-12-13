// 功能：通过过程链接表转发对 audio::SPAudioRecord::destroy 的调用。
// 名称：destroy
// 地址：0x10a58
// 组件：as_inputsrc_switch
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioRecord::destroy(SPAudioRecord *param_1)

{
  destroy(param_1);
  return;
}
