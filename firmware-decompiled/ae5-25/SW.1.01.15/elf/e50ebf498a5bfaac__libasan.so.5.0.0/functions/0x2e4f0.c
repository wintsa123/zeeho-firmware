// 功能：通过过程链接表转发对 __sanitizer_weak_hook_strncmp 的调用。
// 名称：__sanitizer_weak_hook_strncmp
// 地址：0x2e4f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_weak_hook_strncmp(void)

{
  __sanitizer_weak_hook_strncmp();
  return;
}
