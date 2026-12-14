// 功能：实现 __asan_backtrace_vector_finish：处理相关业务逻辑；读写参数对象字段。
// 名称：__asan_backtrace_vector_finish
// 地址：0x38524
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_vector_finish(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  param_2[1] = 0;
  *param_2 = iVar1 + *param_2;
  return;
}
