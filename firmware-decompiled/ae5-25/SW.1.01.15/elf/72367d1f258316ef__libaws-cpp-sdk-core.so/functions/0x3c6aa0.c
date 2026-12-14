// 功能：把 ProfilePropertyAccessFunctions 的 lambda 谓词包装为 _Iter_pred 迭代器谓词，用于在属性访问函数表中匹配名称。
// 名称：__pred_iter<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}>
// 地址：0x3c6aa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions const&)#1}>
   __gnu_cxx::__ops::__pred_iter<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions
   const&)#1}>(Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions const&)#1}) */

undefined4
__gnu_cxx::__ops::
__pred_iter<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>
          (undefined4 param_1)

{
  type *ptVar1;
  undefined4 local_14 [2];
  undefined4 local_c;

  local_14[0] = param_1;
  ptVar1 = std::
           move<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_&>
                     ((_lambda_Aws__Config__ProfilePropertyAccessFunctions_const___1_ *)local_14);
  _Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}>
  ::_Iter_pred((_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>
                *)&local_c,*(undefined4 *)ptVar1);
  return local_c;
}
