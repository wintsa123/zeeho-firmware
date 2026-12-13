// 功能：功能未能确认；可见对 android_memory_barrier 的调用。
// 名称：android_atomic_acquire_load
// 地址：0x4218368e
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 android_atomic_acquire_load(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  android_memory_barrier();
  return uVar1;
}
