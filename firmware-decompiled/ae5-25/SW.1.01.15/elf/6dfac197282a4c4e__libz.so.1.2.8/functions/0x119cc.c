// 功能：通过过程链接表转发对 deflateEnd 的调用。
// 名称：deflateEnd
// 地址：0x119cc
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void deflateEnd(void)

{
  deflateEnd();
  return;
}
