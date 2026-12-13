// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair
// 地址：0x9a580
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
::pair(pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
       *this,pair *param_1)

{
  pair(this,param_1);
  return;
}
