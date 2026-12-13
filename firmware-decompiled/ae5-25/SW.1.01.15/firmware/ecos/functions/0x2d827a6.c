// 功能：功能未能确认；调用 FUN_ram_02d7c996、FUN_ram_02da39a8。
// 名称：FUN_ram_02d827a6
// 地址：0x2d827a6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d827a6(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d7c996();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_ram_02da39a8(&LAB_ram_02d7d6f4,0x40,0xffffffff,0xffffffff);
  FUN_ram_02da39a8(FUN_ram_02d8574e,0x1000,0xffffffff,0xffffffff);
  iVar2 = FUN_ram_02d7cb16(param_1,0xffffffff);
  if (iVar2 == 0) {
    FUN_ram_02d7ce08(iVar1);
    FUN_ram_02d7cc1c(param_1,0);
  }
  return iVar2;
}
