// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6039a。
// 名称：FUN_ram_02d15e30
// 地址：0x2d15e30
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15e30(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e753a4);
  iVar1 = FUN_ram_02d6039a(0xf,5,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e753c0);
  }
  return 0;
}
