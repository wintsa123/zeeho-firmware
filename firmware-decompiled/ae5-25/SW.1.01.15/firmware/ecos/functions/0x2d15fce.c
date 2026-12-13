// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6039a。
// 名称：FUN_ram_02d15fce
// 地址：0x2d15fce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15fce(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e75520);
  iVar1 = FUN_ram_02d6039a(5,0,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75538);
  }
  return 0;
}
