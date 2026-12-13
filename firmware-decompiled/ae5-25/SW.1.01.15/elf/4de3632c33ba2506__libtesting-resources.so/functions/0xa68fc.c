// 功能：功能未能确认；可见对 pair、string 的调用。
// 名称：FUN_000a68fc
// 地址：0xa68fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000a68fc(string *param_1)

{
  std::
  pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
  ::~pair((pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
           *)(param_1 + 0x18));
  std::__cxx11::string::~string(param_1);
  return param_1;
}
