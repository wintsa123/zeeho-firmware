// 功能：构造 pair 对象。
// 名称：pair
// 地址：0xbd570
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>::pair(std::pair<std::__cxx11::string
   const, testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
   const&) */

pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
* __thiscall
std::
pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
::pair(pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
       *this,pair *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::
  TypeParameterizedTestSuiteInfo
            ((TypeParameterizedTestSuiteInfo *)(this + 0x18),
             (TypeParameterizedTestSuiteInfo *)(param_1 + 0x18));
  return this;
}
