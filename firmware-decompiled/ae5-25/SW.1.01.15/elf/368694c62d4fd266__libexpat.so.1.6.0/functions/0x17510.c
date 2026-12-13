// 功能：将调用转交给 XML_ParserCreate_MM。
// 名称：XML_ParserCreate
// 地址：0x17510
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_ParserCreate(undefined4 param_1)

{
  XML_ParserCreate_MM(param_1,0);
  return;
}
