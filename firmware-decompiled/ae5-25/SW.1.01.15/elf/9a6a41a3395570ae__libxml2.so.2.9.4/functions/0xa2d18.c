// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 8 处的操作。
// 名称：xmlSchemaNewQNameValue
// 地址：0xa2d18
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaNewQNameValue(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000a1cc4(0x15);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = param_1;
  }
  return;
}
