// 功能：将调用转交给 dcngettext，不传入参数。
// 名称：dngettext
// 地址：0x41d93fec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void dngettext(void)

{
  dcngettext();
  return;
}
