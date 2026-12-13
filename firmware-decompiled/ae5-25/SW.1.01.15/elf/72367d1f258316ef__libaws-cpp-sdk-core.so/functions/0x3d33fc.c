// 功能：_Iter_pred：执行函数调用运算。
// 名称：operator()
// 地址：0x3d33fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string
   const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions
   const&)#1}>::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::SsoSessionPropertyAccessFunctions const*) */

bool __thiscall
__gnu_cxx::__ops::
_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
::operator()(_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
             *this,SsoSessionPropertyAccessFunctions *param_1)

{
  undefined1 uVar1;

  uVar1 = Aws::Config::
          FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)
          ::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}::operator()
                    ((_lambda_Aws__Config__SsoSessionPropertyAccessFunctions_const___1_ *)this,
                     param_1);
  return (bool)uVar1;
}
