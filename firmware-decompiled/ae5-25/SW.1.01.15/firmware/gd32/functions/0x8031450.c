// 功能：功能未能确认；写入全局状态 0x20006e09；检查 (DAT_20006e09 == '\x01') && (iVar1 = FUN_0801892c(0xe), iVar1 == 1)。
// 名称：FUN_08031450
// 地址：0x8031450
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08031450(void)

{
  int iVar1;

  FUN_080311dc();
  if ((DAT_20006e09 == '\x01') && (iVar1 = FUN_0801892c(0xe), iVar1 == 1)) {
    FUN_080188f4(0xe);
    DAT_20006e09 = '\0';
  }
  FUN_0802ef24(4,0);
  FUN_0802ef24(0);
  FUN_0802ee84(0);
  return;
}
