// 功能：通过过程链接表转发对 AudioThread::requestExitAndWait 的调用。
// 名称：requestExitAndWait
// 地址：0x11060
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioThread::requestExitAndWait(void)

{
  requestExitAndWait();
  return;
}
