// 功能：MLD组定时器到期回调：按mld_in_v1_mode选择mld_send_report或igmp6_send发送报告，随后ma_put释放组引用。
// 名称：igmp6_timer_handler
// 地址：0xc06b2c80
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_timer_handler(int param_1)

{
  int iVar1;

  iVar1 = mld_in_v1_mode(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    mld_send_report(*(undefined4 *)(param_1 + 0x10),param_1);
  }
  else {
    igmp6_send(param_1,**(undefined4 **)(param_1 + 0x10),0x83);
  }
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfffffffe | 2;
  ma_put(param_1);
  return;
}
