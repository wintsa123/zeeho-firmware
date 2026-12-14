// 功能：UnitTestImpl::CurrentOsStackTraceExceptTop：通过栈跟踪获取器生成当前调用栈文本（跳过顶部若干帧）。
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
