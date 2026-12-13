// 功能：通过过程链接表转发对 spplfctrl::SPPlatformControl::GetInstance 的调用。
// 名称：GetInstance
// 地址：0x241d4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spplfctrl::SPPlatformControl::GetInstance(void)

{
  GetInstance();
  return;
}
