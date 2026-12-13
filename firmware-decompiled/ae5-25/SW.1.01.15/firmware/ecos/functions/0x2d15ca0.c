// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d7a8c8。
// 名称：FUN_ram_02d15ca0
// 地址：0x2d15ca0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15ca0(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e7524c);
  iVar1 = FUN_ram_02d7a8c8(3,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75260);
  }
  return 0;
}
