// 功能：功能未能确认；可见将 0 写入 _DAT_20007f88 的操作。
// 名称：FUN_0803aae8
// 地址：0x803aae8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803aae8(void)

{
  int iVar1;
  int iVar2;

  FUN_080126d8(0x900);
  iVar2 = 0x186a2;
  do {
    iVar1 = FUN_08012820(0x900);
    if (iVar1 == 1) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_08012024(0x4e2,4);
  FUN_08012004();
  FUN_08011af0(0x108);
  _DAT_20007f88 = 0;
  DAT_20007f8c = 0;
  return;
}
