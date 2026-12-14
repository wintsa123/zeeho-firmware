// 功能：igmp6_mc 序列的 stop 回调：恢复 BH 状态并结束遍历。
// 名称：igmp6_mc_seq_stop
// 地址：0xc06b113c
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_mc_seq_stop(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x48);
  if (puVar1[1] != 0) {
    __local_bh_enable_ip(0xc06b1144,0x200);
    puVar1[1] = 0;
  }
  *puVar1 = 0;
  return;
}
