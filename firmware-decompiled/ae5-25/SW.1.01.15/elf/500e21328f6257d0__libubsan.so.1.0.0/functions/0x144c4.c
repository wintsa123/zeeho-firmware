// 功能：通过过程链接表转发对 __asan_internal_memcpy 的调用。
// 名称：__asan_internal_memcpy
// 地址：0x144c4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_internal_memcpy(void)

{
  __asan_internal_memcpy();
  return;
}
