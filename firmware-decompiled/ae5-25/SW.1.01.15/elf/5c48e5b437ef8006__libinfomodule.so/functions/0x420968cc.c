// 功能：通过过程链接表转发对 SysEvent::getRetVal 的调用。
// 名称：getRetVal
// 地址：0x420968cc
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SysEvent::getRetVal(void)

{
  getRetVal();
  return;
}
