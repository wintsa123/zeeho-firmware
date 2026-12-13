// 功能：通过过程链接表转发对 inflateEnd 的调用。
// 名称：inflateEnd
// 地址：0x4205456c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void inflateEnd(void)

{
  inflateEnd();
  return;
}
