// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d6ed6a。
// 名称：FUN_ram_02d15730
// 地址：0x2d15730
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15730(void)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e74c00);
  local_14 = 0;
  iVar1 = FUN_ram_02d6ed6a(&local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e74c14);
  }
  FUN_ram_02e6869e(&DAT_ram_02e74c48,local_14);
  return 0;
}
