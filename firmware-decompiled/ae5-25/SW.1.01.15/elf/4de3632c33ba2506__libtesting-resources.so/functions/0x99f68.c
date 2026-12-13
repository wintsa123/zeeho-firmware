// 功能：通过过程链接表转发对 testing::internal::Arguments::AddArguments 的调用。
// 名称：AddArguments<std::__cxx11::string>
// 地址：0x99f68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::Arguments::AddArguments<std::__cxx11::string>(Arguments *this,vector *param_1)

{
  AddArguments<std::__cxx11::string>(this,param_1);
  return;
}
