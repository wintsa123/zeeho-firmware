// 功能：功能未能确认；可见对 jiffies_to_usecs、minmax_running_min 的调用。
// 名称：tcp_update_rtt_min
// 地址：0xc065f9dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_update_rtt_min(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = jiffies_to_usecs(1,0,&DAT_c0815480,0);
    minmax_running_min(param_1 + 0x420,30000,0xffff8ad0,uVar1);
    return;
  }
  minmax_running_min(param_1 + 0x420,30000,0xffff8ad0);
  return;
}
