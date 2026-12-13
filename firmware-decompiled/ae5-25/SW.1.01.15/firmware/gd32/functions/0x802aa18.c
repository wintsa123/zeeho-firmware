// 功能：功能未能确认；可见将 0 写入 _DAT_200066a0 的操作。
// 名称：FUN_0802aa18
// 地址：0x802aa18
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802aa18(void)

{
  undefined4 in_r3;

  FUN_080202a2(&DAT_200066b4,0,0x210,in_r3,in_r3);
  _DAT_200066a0 = 0;
  _DAT_200066a4 = 0;
  _DAT_200066a8 = 0;
  _DAT_200066ac = 0;
  return;
}
