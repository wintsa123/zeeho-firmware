// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6ed26。
// 名称：FUN_ram_02d157b4
// 地址：0x2d157b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d157b4(void)

{
  undefined4 uVar1;

  FUN_ram_02e6869e(&DAT_ram_02e74cc8);
  uVar1 = FUN_ram_02d6ed26();
  FUN_ram_02e6869e(&DAT_ram_02e74cdc,uVar1);
  return 0;
}
