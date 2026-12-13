// 功能：功能未能确认；检查条件 param_2 < 9。
// 名称：FUN_ram_02dec626
// 地址：0x2dec626
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dec626(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 9) {
    uVar1 = FUN_ram_02dec63a();
    return uVar1;
  }
  return 0xc;
}
