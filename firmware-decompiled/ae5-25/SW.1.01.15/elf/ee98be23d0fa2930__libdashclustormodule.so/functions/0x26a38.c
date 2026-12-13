// 功能：通过过程链接表转发对 BlueToothModule::btDisConnectAll 的调用。
// 名称：btDisConnectAll
// 地址：0x26a38
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btDisConnectAll(void)

{
  btDisConnectAll();
  return;
}
