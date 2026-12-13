// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
// 地址：0xc4ddc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo&&
   std::forward<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>(std::remove_reference<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>::type&)
    */

TypeParameterizedTestSuiteInfo *
std::forward<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
          (type *param_1)

{
  return (TypeParameterizedTestSuiteInfo *)param_1;
}
