// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<testing::internal::ParameterizedTestSuiteInfoBase**>
// 地址：0x98804
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<testing::internal::ParameterizedTestSuiteInfoBase**>
               (ParameterizedTestSuiteInfoBase **param_1,ParameterizedTestSuiteInfoBase **param_2)

{
  _Destroy<testing::internal::ParameterizedTestSuiteInfoBase**>(param_1,param_2);
  return;
}
