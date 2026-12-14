// 功能：拷贝构造类型参数化测试套件记录对象（字符串与 pair 成员）。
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
