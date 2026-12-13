// 功能：功能未能确认；可见对 os_stack_trace_getter 的调用。
// 名称：CurrentOsStackTraceExceptTop[abi:cxx11]
// 地址：0xa7fc4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::CurrentOsStackTraceExceptTop[abi:cxx11](int) */

int testing::internal::UnitTestImpl::CurrentOsStackTraceExceptTop_abi_cxx11_(int param_1)

{
  int *piVar1;
  UnitTestImpl *in_r1;
  int in_r2;

  piVar1 = (int *)os_stack_trace_getter(in_r1);
  (**(code **)(*piVar1 + 8))(param_1,piVar1,FLAGS_gtest_stack_trace_depth,in_r2 + 1);
  return param_1;
}
