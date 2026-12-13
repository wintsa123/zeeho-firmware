// 功能：通过过程链接表转发对 __sanitizer_weak_hook_memcmp 的调用。
// 名称：__sanitizer_weak_hook_memcmp
// 地址：0x2e62c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_weak_hook_memcmp(void)

{
  __sanitizer_weak_hook_memcmp();
  return;
}
