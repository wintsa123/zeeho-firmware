// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0xc 处的操作。
// 名称：xmlSchemaNewNOTATIONValue
// 地址：0x8a9f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaNewNOTATIONValue(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_00089cc8(0x1c);
  if ((iVar1 != 0) && (*(undefined4 *)(iVar1 + 8) = param_1, param_2 != 0)) {
    *(int *)(iVar1 + 0xc) = param_2;
  }
  return;
}
