// 功能：经 GOT 槽 0x66a49c 转发到 函数对象的调用运算符，本件的实现位于 0x3b2268，实际绑定由动态链接器决定。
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
