// 功能：通过过程链接表转发对 spbt::SPBlueTooth::GetInstance 的调用。
// 名称：GetInstance
// 地址：0x26f88
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spbt::SPBlueTooth::GetInstance(void)

{
  GetInstance();
  return;
}
