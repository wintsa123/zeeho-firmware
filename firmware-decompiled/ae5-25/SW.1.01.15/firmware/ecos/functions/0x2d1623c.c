// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d60228。
// 名称：FUN_ram_02d1623c
// 地址：0x2d1623c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1623c(void)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e75848);
  local_14 = 0;
  iVar1 = FUN_ram_02d60228(&local_14);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("dTotalTitleNum = %d\n",local_14);
  }
  else {
    FUN_ram_02e6869e(&DAT_ram_02e75860);
  }
  return 0;
}
