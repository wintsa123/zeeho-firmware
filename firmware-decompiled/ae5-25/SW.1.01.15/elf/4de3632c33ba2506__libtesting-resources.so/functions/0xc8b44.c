// 功能：功能未能确认。
// 名称：_Destroy<testing::internal::ParameterizedTestSuiteInfoBase**>
// 地址：0xc8b44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<testing::internal::ParameterizedTestSuiteInfoBase**>(testing::internal::ParameterizedTestSuiteInfoBase**,
   testing::internal::ParameterizedTestSuiteInfoBase**) */

void std::_Destroy<testing::internal::ParameterizedTestSuiteInfoBase**>
               (ParameterizedTestSuiteInfoBase **param_1,ParameterizedTestSuiteInfoBase **param_2)

{
  _Destroy_aux<true>::__destroy<testing::internal::ParameterizedTestSuiteInfoBase**>
            (param_1,param_2);
  return;
}
