// 功能：功能未能确认。
// 名称：__asan_backtrace_vector_finish
// 地址：0xfe7a4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_vector_finish(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  param_2[1] = 0;
  *param_2 = iVar1 + *param_2;
  return;
}
