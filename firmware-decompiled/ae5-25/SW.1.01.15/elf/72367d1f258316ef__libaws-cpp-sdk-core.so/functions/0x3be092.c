// 功能：std：查找 if。
// 名称：find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
// 地址：0x3be092
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003be0ac */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::SsoSessionPropertyAccessFunctions const*
   std::find_if<Aws::Config::SsoSessionPropertyAccessFunctions const*,
   Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string
   const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions
   const&)#1}>(Aws::Config::SsoSessionPropertyAccessFunctions const*,
   Aws::Config::SsoSessionPropertyAccessFunctions const*,
   Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string
   const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions const&)#1}) */

SsoSessionPropertyAccessFunctions *
std::
find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  SsoSessionPropertyAccessFunctions *pSVar2;

  uVar1 = __gnu_cxx::__ops::
          __pred_iter<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                    (param_3);
  pSVar2 = __find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>>
                     (uVar1,param_2,uVar1);
  return pSVar2;
}
