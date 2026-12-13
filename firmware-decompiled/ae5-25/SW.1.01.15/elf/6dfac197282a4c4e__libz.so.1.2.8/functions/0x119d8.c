// 功能：通过过程链接表转发对 gzrewind 的调用。
// 名称：gzrewind
// 地址：0x119d8
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void gzrewind(void)

{
  gzrewind();
  return;
}
