// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d60234。
// 名称：FUN_ram_02d161f8
// 地址：0x2d161f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d161f8(void)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e757ec);
  local_14 = 0;
  iVar1 = FUN_ram_02d60234(&local_14);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("dCurTitleNum = %d\n",local_14);
  }
  else {
    FUN_ram_02e6869e(&DAT_ram_02e75808);
  }
  return 0;
}
