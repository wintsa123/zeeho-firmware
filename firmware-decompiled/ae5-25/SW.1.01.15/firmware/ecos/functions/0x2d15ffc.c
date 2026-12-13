// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6039a。
// 名称：FUN_ram_02d15ffc
// 地址：0x2d15ffc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15ffc(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e7555c);
  iVar1 = FUN_ram_02d6039a(0,0,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75570);
  }
  return 0;
}
