// 功能：通过过程链接表转发对 AudioThread::readyToRun 的调用。
// 名称：readyToRun
// 地址：0x10c8c
// 组件：as_record
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioThread::readyToRun(void)

{
  readyToRun();
  return;
}
