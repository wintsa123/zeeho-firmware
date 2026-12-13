// 功能：通过过程链接表转发对 AudioGetSysTimeMs 的调用。
// 名称：AudioGetSysTimeMs
// 地址：0x10c08
// 组件：as_record
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioGetSysTimeMs(void)

{
  AudioGetSysTimeMs();
  return;
}
