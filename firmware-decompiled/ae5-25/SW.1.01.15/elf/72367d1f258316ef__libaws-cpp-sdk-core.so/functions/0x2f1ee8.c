// 功能：功能未能确认；位于过程链接表，负责转发调用。
// 名称：operator()
// 地址：0x2f1ee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Config::
FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)
::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}::operator()
          (_lambda_Aws__Config__SsoSessionPropertyAccessFunctions_const___1_ *this,
          SsoSessionPropertyAccessFunctions *param_1)

{
  operator()(this,param_1);
  return;
}
