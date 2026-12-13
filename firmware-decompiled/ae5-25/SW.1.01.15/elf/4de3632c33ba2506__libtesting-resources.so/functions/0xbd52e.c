// 功能：析构 TypeParameterizedTestSuiteInfo 对象。
// 名称：~TypeParameterizedTestSuiteInfo
// 地址：0xbd52e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::~TypeParameterizedTestSuiteInfo()
    */

TypeParameterizedTestSuiteInfo * __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::
~TypeParameterizedTestSuiteInfo(TypeParameterizedTestSuiteInfo *this)

{
  CodeLocation::~CodeLocation((CodeLocation *)this);
  return this;
}
