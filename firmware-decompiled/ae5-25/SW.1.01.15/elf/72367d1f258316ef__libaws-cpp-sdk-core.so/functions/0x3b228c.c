// 功能：功能未能确认；可见对 Aws::Config::ProfilePropertyAccessFunctions_const、_lambda 的调用。
// 名称：FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>
// 地址：0x3b228c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003b22a2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Config::ProfilePropertyAccessFunctions const*
   Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string const&) */

ProfilePropertyAccessFunctions *
Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>
          (ProfilePropertyAccessFunctions *param_1,string *param_2)

{
  ProfilePropertyAccessFunctions *pPVar1;

  pPVar1 = std::
           find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>
                     (param_1,param_1 + 0x168,param_2);
  if ((pPVar1 == (ProfilePropertyAccessFunctions *)0x0) || (pPVar1 == param_1 + 0x168)) {
    return (ProfilePropertyAccessFunctions *)0x0;
  }
  return pPVar1;
}
