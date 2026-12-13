// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6b0fc。
// 名称：FUN_ram_02d15ac0
// 地址：0x2d15ac0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15ac0(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e75030);
  iVar1 = FUN_ram_02d6b0fc(4,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75044);
  }
  return 0;
}
