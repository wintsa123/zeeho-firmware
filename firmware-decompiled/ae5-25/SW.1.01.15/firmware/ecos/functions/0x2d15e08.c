// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d4c5ba。
// 名称：FUN_ram_02d15e08
// 地址：0x2d15e08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15e08(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e7536c);
  iVar1 = FUN_ram_02d4c5ba();
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75384);
  }
  return 0;
}
