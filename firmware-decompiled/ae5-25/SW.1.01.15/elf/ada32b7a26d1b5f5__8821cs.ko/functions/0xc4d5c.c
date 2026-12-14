// 功能：实现 pinmux_wl_led_mode_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：pinmux_wl_led_mode_88xx
// 地址：0xc4d5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_wl_led_mode_88xx(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","pinmux_wl_led_mode_88xx");
  uVar1 = (**(code **)(iVar2 + 200))(param_1,0x4e);
  uVar1 = uVar1 & 0xb8;
  switch(param_2) {
  case 0:
    uVar1 = uVar1 | 10;
    break;
  case 1:
    uVar1 = uVar1 | 0xc;
    break;
  case 2:
    uVar1 = uVar1 | 0xe;
    break;
  case 3:
    uVar1 = uVar1 | 8;
    break;
  default:
    return 0x50;
  }
  (**(code **)(iVar2 + 0xcc))(param_1,0x4e,uVar1);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","pinmux_wl_led_mode_88xx");
  return 0;
}
