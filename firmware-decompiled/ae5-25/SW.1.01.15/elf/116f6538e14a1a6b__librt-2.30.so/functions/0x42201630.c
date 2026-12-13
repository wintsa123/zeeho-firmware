// 功能：通过过程链接表转发对 __pthread_unwind 的调用。
// 名称：__pthread_unwind
// 地址：0x42201630
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_unwind(void)

{
  __pthread_unwind();
  return;
}
