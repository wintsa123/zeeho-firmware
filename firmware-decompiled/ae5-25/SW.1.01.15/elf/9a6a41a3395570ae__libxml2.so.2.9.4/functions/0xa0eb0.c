// 功能：功能未能确认；可见对 xmlSchemaSetParserStructuredErrors 的调用。
// 名称：xmlSchemaSetValidStructuredErrors
// 地址：0xa0eb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaSetValidStructuredErrors(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  xmlSchemaSetParserStructuredErrors();
  return;
}
