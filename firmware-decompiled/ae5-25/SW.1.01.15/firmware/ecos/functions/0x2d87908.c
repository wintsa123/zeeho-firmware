// 功能：功能未能确认；调用 FUN_ram_02d873d8、FUN_ram_02d8551c。
// 名称：FUN_ram_02d87908
// 地址：0x2d87908
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d87908(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d873d8(*(undefined4 *)(param_1 + 0x1d0));
  if (iVar1 != 0) {
    FUN_ram_02d8551c(param_1);
  }
  return iVar1;
}
