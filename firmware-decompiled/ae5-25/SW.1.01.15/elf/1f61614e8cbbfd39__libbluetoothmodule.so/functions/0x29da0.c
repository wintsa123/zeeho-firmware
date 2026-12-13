// 功能：通过过程链接表转发对 SysEvent::setRetVal 的调用。
// 名称：setRetVal
// 地址：0x29da0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SysEvent::setRetVal(int param_1)

{
  setRetVal(param_1);
  return;
}
