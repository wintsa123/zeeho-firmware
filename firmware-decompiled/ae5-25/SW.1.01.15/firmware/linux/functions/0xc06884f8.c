// 功能：CUBIC undo_cwnd：返回记录的历史最大cwnd(last_max_cwnd)用于撤销最近一次降窗。
// 名称：bictcp_undo_cwnd
// 地址：0xc06884f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bictcp_undo_cwnd(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x470);
  if (*(uint *)(param_1 + 0x470) < *(uint *)(param_1 + 0x310)) {
    uVar1 = *(uint *)(param_1 + 0x310);
  }
  return uVar1;
}
