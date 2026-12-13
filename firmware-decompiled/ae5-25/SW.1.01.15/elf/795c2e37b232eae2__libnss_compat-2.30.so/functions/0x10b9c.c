// 功能：通过过程链接表转发对 __libc_scratch_buffer_grow 的调用。
// 名称：__libc_scratch_buffer_grow
// 地址：0x10b9c
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void __libc_scratch_buffer_grow(void)

{
  __libc_scratch_buffer_grow();
  return;
}
