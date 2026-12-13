// 功能：功能未能确认；可见对 __udivsi3、clocks_calc_mult_shift 的调用。
// 名称：clockevents_config.part.0
// 地址：0xc044e544
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_config_part_0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = __udivsi3(*(undefined4 *)(param_1 + 0x60));
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  clocks_calc_mult_shift(param_1 + 0x28,param_1 + 0x2c,1000000000,param_2,iVar1);
  uVar2 = cev_delta2ns(*(undefined4 *)(param_1 + 0x5c),param_1,0);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = cev_delta2ns(*(undefined4 *)(param_1 + 0x60),param_1,1);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  return;
}
