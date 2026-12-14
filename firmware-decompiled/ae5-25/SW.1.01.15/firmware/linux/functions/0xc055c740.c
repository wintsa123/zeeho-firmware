// 功能：向键盘输入设备注入 EV_LED 事件（code 0/1/2 分别对应 Num/Caps/Scroll 锁），随后发送 EV_SYN 同步。
// 名称：kbd_update_leds_helper
// 地址：0xc055c740
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kbd_update_leds_helper(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (*(int *)(*(int *)(param_1 + 0xc) + 0x18) << 0xe < 0) {
    uVar1 = *param_2;
    input_inject_event(param_1,0x11,2,uVar1 & 1,param_4);
    input_inject_event(param_1,0x11,0,(uVar1 & 3) >> 1);
    input_inject_event(param_1,0x11,1,(uVar1 & 7) >> 2);
    input_inject_event(param_1,0,0);
    return 0;
  }
  return 0;
}
