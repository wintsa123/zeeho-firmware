// 功能：功能未能确认；可见对 __asan_backtrace_syminfo 的调用。
// 名称：FUN_000ebb7c
// 地址：0xebb7c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ebb7c(int param_1,undefined4 param_2,undefined4 param_3)

{
  __asan_backtrace_syminfo
            (*(undefined4 *)(param_1 + 8),param_2,&LAB_000ebd6c_1,&DAT_000ebb19,param_3);
  return 1;
}
