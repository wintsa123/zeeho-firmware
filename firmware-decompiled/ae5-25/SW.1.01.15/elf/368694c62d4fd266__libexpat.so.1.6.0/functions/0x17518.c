// 功能：功能未能确认；可见对 XML_ParserCreate_MM 的调用。
// 名称：XML_ParserCreateNS
// 地址：0x17518
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_ParserCreateNS(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_c [8];

  local_c[0] = param_2;
  XML_ParserCreate_MM(param_1,0,local_c);
  return;
}
