// 功能：功能未能确认；检查条件 param_4 == 5。
// 名称：FUN_ram_02d7f950
// 地址：0x2d7f950
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7f950(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 5) {
    uVar1 = FUN_ram_02d96238(*(undefined4 *)(param_1 + 0x1d0));
  }
  else if (param_4 == 6) {
    uVar1 = FUN_ram_02da6184(*(undefined4 *)(param_1 + 0x1d0));
  }
  else {
    uVar1 = 0xfffffffe;
    if (param_4 == 4) {
      uVar1 = FUN_ram_02d910f8(*(undefined4 *)(param_1 + 0x1d0));
    }
  }
  FUN_ram_02d8b49a(param_2,param_3,param_1);
  return uVar1;
}
