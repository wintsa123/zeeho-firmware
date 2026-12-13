// 功能：功能未能确认；可见对 Aws::Config::SsoSessionPropertyAccessFunctions_const、_lambda 的调用。
// 名称：__find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>>
// 地址：0x3c6fc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003c6fe8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::SsoSessionPropertyAccessFunctions const*
   std::__find_if<Aws::Config::SsoSessionPropertyAccessFunctions const*,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string
   const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions const&)#1}>
   >(Aws::Config::SsoSessionPropertyAccessFunctions const*,
   Aws::Config::SsoSessionPropertyAccessFunctions const*,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string
   const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions const&)#1}>) */

SsoSessionPropertyAccessFunctions *
std::
__find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>>
          (SsoSessionPropertyAccessFunctions *param_1,undefined4 param_2,undefined4 param_3)

{
  SsoSessionPropertyAccessFunctions *pSVar1;
  SsoSessionPropertyAccessFunctions *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<Aws::Config::SsoSessionPropertyAccessFunctions_const*>(local_1c);
  pSVar1 = __find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>>
                     (param_1,param_2,param_3);
  return pSVar1;
}
