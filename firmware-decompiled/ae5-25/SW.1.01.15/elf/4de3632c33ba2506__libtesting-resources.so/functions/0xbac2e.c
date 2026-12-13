// 功能：构造 TypeParameterizedTestSuiteInfo 对象。
// 名称：TypeParameterizedTestSuiteInfo
// 地址：0xbac2e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::TypeParameterizedTestSuiteInfo(testing::internal::CodeLocation)
    */

TypeParameterizedTestSuiteInfo * __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::
TypeParameterizedTestSuiteInfo(TypeParameterizedTestSuiteInfo *this,CodeLocation *param_2)

{
  CodeLocation::CodeLocation((CodeLocation *)this,param_2);
  this[0x1c] = (TypeParameterizedTestSuiteInfo)0x0;
  return this;
}
