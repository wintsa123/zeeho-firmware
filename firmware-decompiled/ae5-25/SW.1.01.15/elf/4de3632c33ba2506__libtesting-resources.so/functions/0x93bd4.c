// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,true>
// 地址：0x93bd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
::
pair<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,true>
          (pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
           *this,string *param_1,TypeParameterizedTestSuiteInfo *param_2)

{
  pair<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,true>
            (this,param_1,param_2);
  return;
}
