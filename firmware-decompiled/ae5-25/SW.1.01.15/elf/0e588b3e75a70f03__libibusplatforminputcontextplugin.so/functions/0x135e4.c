// 功能：通过过程链接表转发对 QPlatformInputContext::reset 的调用。
// 名称：reset
// 地址：0x135e4
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPlatformInputContext::reset(void)

{
  reset();
  return;
}
