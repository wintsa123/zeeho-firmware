// 功能：队列溢出时补发 SYN_DROPPED：获取时间戳并构造 EV_SYN/SYN_DROPPED 事件入队通知客户端丢帧。
// 名称：__evdev_queue_syn_dropped
// 地址：0xc05e7d10
// 组件：Linux
// 反编译器：Ghidra 12.2

void __evdev_queue_syn_dropped(uint *param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  uint uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;

  if ((param_1[7] == 0) || (param_1[7] != 1)) {
    ktime_get_with_offset(&uStack_30);
    uVar1 = extraout_r1;
  }
  else {
    ktime_get(&uStack_30,1);
    uVar1 = extraout_r1_00;
  }
  ns_to_timeval(&uStack_28,uVar1,uStack_30,uStack_2c);
  uVar2 = *param_1;
  param_1[uVar2 * 4 + 0x2a] = uStack_28;
  param_1[uVar2 * 4 + 0x2b] = uStack_24;
  param_1[uVar2 * 4 + 0x2c] = 0x30000;
  param_1[uVar2 * 4 + 0x2d] = 0;
  uVar2 = uVar2 + 1 & param_1[0x29] - 1;
  *param_1 = uVar2;
  if (uVar2 == param_1[1]) {
    uVar2 = uVar2 - 1 & param_1[0x29] - 1;
    param_1[1] = uVar2;
    param_1[2] = uVar2;
  }
  return;
}
