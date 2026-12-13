// 功能：功能未能确认；可见对 __asan_backtrace_free 的调用。
// 名称：__asan_backtrace_vector_release
// 地址：0x38534
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
__asan_backtrace_vector_release
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = param_2[1] + 7U & 0xfffffff8;
  __asan_backtrace_free(param_1,uVar1 + *param_2,(param_2[2] + param_2[1]) - uVar1,param_3,param_4);
  param_2[2] = 0;
  if (param_2[1] == 0) {
    *param_2 = 0;
  }
  return 1;
}
