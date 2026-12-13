// 功能：功能未能确认；可见对 xmlSchemaSetValidStructuredErrors 的调用。
// 名称：xmlSchemaSetParserStructuredErrors
// 地址：0x868ec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaSetParserStructuredErrors(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 4) = param_3;
    if (*(int *)(param_1 + 0x5c) != 0) {
      xmlSchemaSetValidStructuredErrors();
      return;
    }
  }
  return;
}
