// 功能：功能未能确认；调用 FUN_ram_02e6dedc、FUN_ram_02d1bb06。
// 名称：FUN_ram_02d15286
// 地址：0x2d15286
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d15286(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_ram_02e6dedc(param_1,param_2,1);
  FUN_ram_02d1bb06(param_3,param_1);
  iVar1 = FUN_ram_02d1bc92(param_3);
  if (iVar1 == 0) {
    FUN_ram_02d1bb1a(param_1);
    iVar1 = FUN_ram_02d1bb92(param_3);
    return -(uint)(iVar1 != 0);
  }
  return -1;
}
