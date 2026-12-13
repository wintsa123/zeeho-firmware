// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d7a8c8。
// 名称：FUN_ram_02d15c48
// 地址：0x2d15c48
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15c48(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e751e4);
  iVar1 = FUN_ram_02d7a8c8(10,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e751f8);
  }
  return 0;
}
