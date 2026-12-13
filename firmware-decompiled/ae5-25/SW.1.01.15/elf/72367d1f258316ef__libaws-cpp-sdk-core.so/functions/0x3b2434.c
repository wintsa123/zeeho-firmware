// 功能：功能未能确认；可见对 Aws::Config::SsoSessionPropertyAccessFunctions_const、_lambda 的调用。
// 名称：FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>
// 地址：0x3b2434
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003b2448 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Config::SsoSessionPropertyAccessFunctions const*
   Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string const&)
    */

SsoSessionPropertyAccessFunctions *
Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>
          (SsoSessionPropertyAccessFunctions *param_1,string *param_2)

{
  SsoSessionPropertyAccessFunctions *pSVar1;

  pSVar1 = std::
           find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                     (param_1,param_1 + 0x48,param_2);
  if ((pSVar1 == (SsoSessionPropertyAccessFunctions *)0x0) || (pSVar1 == param_1 + 0x48)) {
    return (SsoSessionPropertyAccessFunctions *)0x0;
  }
  return pSVar1;
}
