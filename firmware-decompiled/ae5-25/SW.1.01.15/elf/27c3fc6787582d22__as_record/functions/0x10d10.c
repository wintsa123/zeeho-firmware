// 功能：通过过程链接表转发对 AudioCreator::createAudioRecord 的调用。
// 名称：createAudioRecord
// 地址：0x10d10
// 组件：as_record
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioCreator::createAudioRecord(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  createAudioRecord(param_1,param_2,param_3,param_4,param_5);
  return;
}
