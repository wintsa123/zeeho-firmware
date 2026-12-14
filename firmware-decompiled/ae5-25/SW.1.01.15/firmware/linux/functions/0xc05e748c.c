// 功能：上报 MT 槽位状态：非活动槽位发送 ABS_MT_TRACKING_ID=-1 释放，活动时复用或分配 tracking id 并发送 ABS_MT_TOOL_TYPE/跟踪事件。
// 名称：input_mt_report_slot_state
// 地址：0xc05e748c
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_mt_report_slot_state(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = *(uint **)(param_1 + 0xe8);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  uVar3 = puVar2[2];
  puVar2[uVar3 * 0x10 + 0x14] = puVar2[4];
  if (param_3 == 0) {
    input_event(param_1,3,0x39,0xffffffff);
    return;
  }
  uVar1 = puVar2[uVar3 * 0x10 + 0xf];
  if (((int)uVar1 < 0) || (puVar2[uVar3 * 0x10 + 0xd] != param_2)) {
    uVar1 = *puVar2;
    *puVar2 = uVar1 + 1;
    uVar1 = uVar1 & 0xffff;
  }
  input_event(param_1,3,0x39,uVar1);
  input_event(param_1,3,0x37,param_2);
  return;
}
