// 功能：功能未能确认；位于过程链接表，负责转发调用。
// 名称：operator()
// 地址：0x2ff9ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Config::
FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)
::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}::operator()
          (_lambda_Aws__Config__ProfilePropertyAccessFunctions_const___1_ *this,
          ProfilePropertyAccessFunctions *param_1)

{
  operator()(this,param_1);
  return;
}
