// 功能：实现 pinmux_gpio_mode_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x101、0xffff，返回处理结果。
// 名称：pinmux_gpio_mode_87xx
// 地址：0xc0f48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_gpio_mode_87xx(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x104);
  if (param_2 < 8) {
    uVar3 = 0x46;
  }
  else {
    if (7 < (param_2 - 8 & 0xff)) {
      return 0x65;
    }
    uVar3 = 0x62;
  }
  uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,uVar3);
  (**(code **)(iVar2 + 0xd4))
            (param_1,uVar3,
             ((uint)(param_3 != 0) << (param_2 & 7) | uVar1 & ~(0x101 << (param_2 & 7))) & 0xffff);
  return 0;
}
