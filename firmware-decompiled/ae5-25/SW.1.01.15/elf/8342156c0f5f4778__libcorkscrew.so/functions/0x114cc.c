// 功能：通过过程链接表转发对 android_atomic_release_store 的调用。
// 名称：android_atomic_release_store
// 地址：0x114cc
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void android_atomic_release_store(void)

{
  android_atomic_release_store();
  return;
}
