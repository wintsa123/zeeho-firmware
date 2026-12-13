// 功能：CResourceArbiter：设置 ArbiterName。
// 名称：setArbiterName
// 地址：0x23450
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceArbiter::setArbiterName(char const*) */

void __thiscall
resourcemanager::CResourceArbiter::setArbiterName(CResourceArbiter *this,char *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x24),param_1);
  return;
}
