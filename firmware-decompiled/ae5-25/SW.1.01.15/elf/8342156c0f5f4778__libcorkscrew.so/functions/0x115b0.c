// 功能：功能未能确认；可见对 gettid、android_atomic_acquire_cas 的调用。
// 名称：FUN_000115b0
// 地址：0x115b0
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void FUN_000115b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = gettid();
  iVar2 = android_atomic_acquire_cas(uVar1,0xffffffff,&DAT_0002313c);
  if (iVar2 == 0) {
    DAT_00023150 = unwind_backtrace_signal_arch
                             (param_2,param_3,DAT_00023140,DAT_00023144,DAT_00023148,DAT_0002314c);
    android_atomic_release_store(0xfffffffe,&DAT_0002313c);
    return;
  }
  return;
}
