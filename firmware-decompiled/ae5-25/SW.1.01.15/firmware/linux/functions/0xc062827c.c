// 功能：报告接收校验和故障：通过 net_ratelimit 限速后打印设备名（空指针用 <unknown> 替代）并 dump_stack 输出调用栈，帮助定位校验和硬件/驱动错误。
// 名称：netdev_rx_csum_fault
// 地址：0xc062827c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_rx_csum_fault(char *param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = net_ratelimit();
  if (iVar1 == 0) {
    return;
  }
  pcVar2 = "<unknown>";
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
  }
  printk(&DAT_c0784374,pcVar2);
  dump_stack();
  return;
}
