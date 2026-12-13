// 功能：CResourceHolder：设置 HolderName。
// 名称：setHolderName
// 地址：0x20d56
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::setHolderName(char const*) */

void __thiscall resourcemanager::CResourceHolder::setHolderName(CResourceHolder *this,char *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x24),param_1);
  return;
}
