// 功能：构造 TypeParameterizedTestSuiteInfo 对象。
// 名称：TypeParameterizedTestSuiteInfo
// 地址：0xbd548
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::TypeParameterizedTestSuiteInfo(testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo
   const&) */

TypeParameterizedTestSuiteInfo * __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::
TypeParameterizedTestSuiteInfo
          (TypeParameterizedTestSuiteInfo *this,TypeParameterizedTestSuiteInfo *param_1)

{
  CodeLocation::CodeLocation((CodeLocation *)this,(CodeLocation *)param_1);
  this[0x1c] = param_1[0x1c];
  return this;
}
