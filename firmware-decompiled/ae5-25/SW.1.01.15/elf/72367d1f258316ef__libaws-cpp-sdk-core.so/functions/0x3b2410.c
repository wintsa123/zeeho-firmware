// 功能：SSO 会话属性访问函数表查找 lambda：比较表项属性名与目标名称是否相等。
// 名称：operator()
// 地址：0x3b2410
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string
   const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions
   const&)#1}::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::SsoSessionPropertyAccessFunctions const&) const
    */

bool __thiscall
Aws::Config::
FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)
::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}::operator()
          (_lambda_Aws__Config__SsoSessionPropertyAccessFunctions_const___1_ *this,
          SsoSessionPropertyAccessFunctions *param_1)

{
  bool bVar1;

  bVar1 = std::operator==(*(string **)this,*(char **)param_1);
  return bVar1;
}
