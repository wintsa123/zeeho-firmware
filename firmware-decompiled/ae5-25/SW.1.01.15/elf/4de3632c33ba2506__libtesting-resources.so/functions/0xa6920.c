// 功能：功能未能确认；可见对 std::__cxx11::string::string、pair 的调用。
// 名称：FUN_000a6920
// 地址：0xa6920
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000a6920(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  std::
  pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
  ::pair((pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
          *)(param_1 + 0x18),(pair *)(param_2 + 0x18));
  return param_1;
}
