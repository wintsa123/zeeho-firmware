// 功能：通过过程链接表转发对 BlueToothModule::btSetServiceEnable 的调用。
// 名称：btSetServiceEnable
// 地址：0x13c94
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btSetServiceEnable(void)

{
  btSetServiceEnable();
  return;
}
