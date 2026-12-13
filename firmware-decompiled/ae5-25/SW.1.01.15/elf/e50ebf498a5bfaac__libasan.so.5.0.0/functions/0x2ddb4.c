// 功能：通过过程链接表转发对 __asan_internal_memset 的调用。
// 名称：__asan_internal_memset
// 地址：0x2ddb4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_internal_memset(void)

{
  __asan_internal_memset();
  return;
}
