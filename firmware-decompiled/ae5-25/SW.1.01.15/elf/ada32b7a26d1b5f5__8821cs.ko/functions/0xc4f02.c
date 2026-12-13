// 功能：功能未能确认；检查条件 param_2 < 8。
// 名称：pinmux_pin_status_88xx
// 地址：0xc4f02
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_pin_status_88xx(int param_1,uint param_2,undefined1 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_2 < 8) {
    uVar2 = 0x44;
  }
  else {
    if (7 < (param_2 - 8 & 0xff)) {
      return 0x65;
    }
    uVar2 = 0x60;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x128) + 200);
  uVar1 = (*pcVar3)(param_1,uVar2,*(int *)(param_1 + 0x128),pcVar3,param_4);
  *param_3 = (char)((int)(1 << (param_2 & 7) & uVar1) >> (param_2 & 7));
  return 0;
}
