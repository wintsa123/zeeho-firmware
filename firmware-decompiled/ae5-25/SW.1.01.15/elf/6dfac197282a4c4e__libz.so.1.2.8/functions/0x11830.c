// 功能：通过过程链接表转发对 gzvprintf 的调用。
// 名称：gzvprintf
// 地址：0x11830
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void gzvprintf(void)

{
  gzvprintf();
  return;
}
