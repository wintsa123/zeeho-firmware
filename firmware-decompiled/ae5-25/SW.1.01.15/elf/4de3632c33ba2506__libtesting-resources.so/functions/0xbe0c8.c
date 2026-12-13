// 功能：析构 TypeParameterizedTestSuiteRegistry 对象。
// 名称：~TypeParameterizedTestSuiteRegistry
// 地址：0xbe0c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TypeParameterizedTestSuiteRegistry::~TypeParameterizedTestSuiteRegistry() */

TypeParameterizedTestSuiteRegistry * __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::~TypeParameterizedTestSuiteRegistry
          (TypeParameterizedTestSuiteRegistry *this)

{
  std::
  map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
  ::~map((map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
          *)this);
  return this;
}
