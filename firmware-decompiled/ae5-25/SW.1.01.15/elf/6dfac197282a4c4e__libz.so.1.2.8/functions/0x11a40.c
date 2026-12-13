// 功能：通过过程链接表转发对 inflateReset 的调用。
// 名称：inflateReset
// 地址：0x11a40
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void inflateReset(void)

{
  inflateReset();
  return;
}
