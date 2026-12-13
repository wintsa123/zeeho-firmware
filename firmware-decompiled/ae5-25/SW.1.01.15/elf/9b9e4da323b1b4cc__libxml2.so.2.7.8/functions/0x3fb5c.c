// 功能：将调用转交给 xmlSAXParseMemoryWithData，不传入参数。
// 名称：xmlSAXParseMemory
// 地址：0x3fb5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAXParseMemory(void)

{
  xmlSAXParseMemoryWithData();
  return;
}
