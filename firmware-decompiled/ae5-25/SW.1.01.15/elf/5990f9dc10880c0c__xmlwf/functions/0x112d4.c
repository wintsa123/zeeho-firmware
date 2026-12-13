// 功能：通过过程链接表转发对 XML_ParserFree 的调用。
// 名称：XML_ParserFree
// 地址：0x112d4
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void XML_ParserFree(void)

{
  XML_ParserFree();
  return;
}
