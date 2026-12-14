// 功能：在 10 项的 profile 属性访问函数静态表中按属性名查找匹配项，找到返回其地址，未找到返回空。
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
