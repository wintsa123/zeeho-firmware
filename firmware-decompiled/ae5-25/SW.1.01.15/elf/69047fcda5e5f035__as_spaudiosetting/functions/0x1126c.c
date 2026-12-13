// 功能：通过过程链接表转发对 AudioAutoDump::clearDumpInfo 的调用。
// 名称：clearDumpInfo
// 地址：0x1126c
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioAutoDump::clearDumpInfo(void)

{
  clearDumpInfo();
  return;
}
