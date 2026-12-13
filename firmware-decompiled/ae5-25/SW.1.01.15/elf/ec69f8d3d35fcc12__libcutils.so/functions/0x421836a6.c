// 功能：功能未能确认；可见对 android_memory_barrier 的调用。
// 名称：android_atomic_acquire_store
// 地址：0x421836a6
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void android_atomic_acquire_store(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  android_memory_barrier();
  return;
}
