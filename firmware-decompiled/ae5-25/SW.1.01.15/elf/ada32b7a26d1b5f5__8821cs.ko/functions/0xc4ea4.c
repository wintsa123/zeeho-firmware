// 功能：功能未能确认；检查条件 param_2 < 8。
// 名称：pinmux_gpio_output_88xx
// 地址：0xc4ea4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_gpio_output_88xx(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x128);
  if (param_2 < 8) {
    uVar3 = 0x45;
  }
  else {
    if (7 < (param_2 - 8 & 0xff)) {
      return 0x65;
    }
    uVar3 = 0x61;
  }
  uVar1 = (**(code **)(iVar2 + 200))(param_1,uVar3);
  (**(code **)(iVar2 + 0xcc))
            (param_1,uVar3,
             ((uint)(param_3 != 0) << (param_2 & 7) | uVar1 & ~(1 << (param_2 & 7))) & 0xff);
  return 0;
}
