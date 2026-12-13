// 功能：通过过程链接表转发对 th_brk 的调用。
// 名称：th_brk
// 地址：0x11750
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void th_brk(void)

{
  th_brk();
  return;
}
