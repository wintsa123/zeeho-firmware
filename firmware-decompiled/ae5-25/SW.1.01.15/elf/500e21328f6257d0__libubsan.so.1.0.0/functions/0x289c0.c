// 功能：功能未能确认；可见对 __asan_backtrace_syminfo 的调用。
// 名称：FUN_000289c0
// 地址：0x289c0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000289c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  __asan_backtrace_syminfo
            (*(undefined4 *)(param_1 + 8),param_2,&LAB_00028bb0_1,&DAT_0002895d,param_3);
  return 1;
}
