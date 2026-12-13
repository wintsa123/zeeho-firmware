// 功能：通过过程链接表转发对 direct_gettid 的调用。
// 名称：direct_gettid
// 地址：0x11188
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void direct_gettid(void)

{
  direct_gettid();
  return;
}
