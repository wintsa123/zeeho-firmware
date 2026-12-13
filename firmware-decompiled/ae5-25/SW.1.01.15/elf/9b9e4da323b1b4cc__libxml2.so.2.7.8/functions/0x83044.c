// 功能：功能未能确认；可见对 xmlSchemaSetValidErrors 的调用。
// 名称：xmlSchemaSetParserErrors
// 地址：0x83044
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaSetParserErrors(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 4) = param_4;
    if (*(int *)(param_1 + 0x5c) != 0) {
      xmlSchemaSetValidErrors();
      return;
    }
  }
  return;
}
