// 功能：CResourceArbiter：设置 ArbiterName。
// 名称：setArbiterName
// 地址：0x23456
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceArbiter::setArbiterName(char const*) */

void __thiscall
resourcemanager::CResourceArbiter::setArbiterName(CResourceArbiter *this,char *param_1)

{
  setArbiterName(this + -0x10,param_1);
  return;
}
