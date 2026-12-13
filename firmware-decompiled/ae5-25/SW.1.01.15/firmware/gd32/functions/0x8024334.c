// 功能：功能未能确认；可见返回值 iVar1 == 0；调用 0x803ce68、0x803ce70；调用方含 0x8025848、0x8026b30。
// 名称：FUN_08024334
// 地址：0x8024334
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08024334(void)

{
  int iVar1;

  FUN_0803ce68();
  iVar1 = FUN_0803ce70();
  return iVar1 == 0;
}
