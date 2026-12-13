// 功能：通过过程链接表转发对 __asan_internal_memcmp 的调用。
// 名称：__asan_internal_memcmp
// 地址：0x2dd40
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_internal_memcmp(void)

{
  __asan_internal_memcmp();
  return;
}
