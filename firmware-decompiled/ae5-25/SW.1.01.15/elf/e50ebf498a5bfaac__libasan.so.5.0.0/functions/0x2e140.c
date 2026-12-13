// 功能：通过过程链接表转发对 __sanitizer_acquire_crash_state 的调用。
// 名称：__sanitizer_acquire_crash_state
// 地址：0x2e140
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_acquire_crash_state(void)

{
  __sanitizer_acquire_crash_state();
  return;
}
