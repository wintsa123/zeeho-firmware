// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：xmlSchemaSetParserErrors
// 地址：0x99574
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaSetParserErrors(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 4) = param_4;
    if (iVar1 == 0) {
      return;
    }
    param_1 = *(int *)(iVar1 + 0x58);
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    *(undefined4 *)(iVar1 + 4) = param_4;
  } while (param_1 != 0);
  return;
}
