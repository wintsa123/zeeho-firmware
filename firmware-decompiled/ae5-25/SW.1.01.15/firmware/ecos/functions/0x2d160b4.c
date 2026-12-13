// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6039a。
// 名称：FUN_ram_02d160b4
// 地址：0x2d160b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d160b4(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e7562c);
  iVar1 = FUN_ram_02d6039a(0x15,0,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75648);
  }
  return 0;
}
