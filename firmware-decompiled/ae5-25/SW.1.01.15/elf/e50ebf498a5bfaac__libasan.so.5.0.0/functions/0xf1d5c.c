// 功能：功能未能确认；可见对 __asan_backtrace_free 的调用。
// 名称：FUN_000f1d5c
// 地址：0xf1d5c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f1d5c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 0x1c) != 0) {
    __asan_backtrace_free
              (param_1,*(undefined4 *)(param_2 + 0x20),*(int *)(param_2 + 0x1c) << 2,param_3,param_4
              );
  }
  __asan_backtrace_free
            (param_1,*(undefined4 *)(param_2 + 0x28),*(int *)(param_2 + 0x24) << 2,param_3,param_4);
  return;
}
