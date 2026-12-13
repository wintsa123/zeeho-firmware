// 功能：将调用转交给 software_interrupt。
// 名称：gettid
// 地址：0x41e08eb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void gettid(void)

{
  software_interrupt(0);
  return;
}
