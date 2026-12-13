// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6b0fc。
// 名称：FUN_ram_02d15aec
// 地址：0x2d15aec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15aec(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e75064);
  iVar1 = FUN_ram_02d6b0fc(3,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75078);
  }
  return 0;
}
