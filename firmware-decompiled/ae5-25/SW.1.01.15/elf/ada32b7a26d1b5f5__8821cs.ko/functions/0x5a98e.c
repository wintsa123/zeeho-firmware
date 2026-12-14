// 功能：实现 pre_tx_scan_timer_process：解析输入并执行相应处理流程；调用 p2p_protocol_wk_cmd、printk、__local_bh_enable_ip，使用字符串 "%s%sRTW: [%s] p2p_state is %d, ignore!! "，根据条件分支处理，读写参数对象字段。
// 名称：pre_tx_scan_timer_process
// 地址：0x5a98e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void pre_tx_scan_timer_process(int param_1)

{
  int iVar1;
  int local_10 [3];

  if (*(int *)(param_1 + 0x43e4) == 0) {
    return;
  }
  *(int *)(((uint)local_10 & 0xffffe000) + 4) = *(int *)(((uint)local_10 & 0xffffe000) + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0x43e4);
  if (iVar1 == 6) {
    if (*(char *)(param_1 + 0x41d4) == '\x01') {
      p2p_protocol_wk_cmd(param_1,2);
    }
  }
  else if (iVar1 == 9) {
    if (*(char *)(param_1 + 0x43a4) == '\x01') {
      p2p_protocol_wk_cmd(param_1,3);
    }
  }
  else if (iVar1 == 0xf) {
    if (*(char *)(param_1 + 0x41e3) == '\x01') {
      p2p_protocol_wk_cmd(param_1,4);
    }
  }
  else if (3 < rtw_drv_log_level) {
    local_10[0] = iVar1;
    printk("%s%sRTW: [%s] p2p_state is %d, ignore!!\n",&_LC0,&_LC0,"pre_tx_scan_timer_process");
  }
  __local_bh_enable_ip(0x5a9d6,0x200);
  return;
}
