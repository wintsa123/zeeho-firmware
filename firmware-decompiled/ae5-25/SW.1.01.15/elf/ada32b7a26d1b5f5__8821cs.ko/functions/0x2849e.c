// 功能：功能未能确认；可见对 ATOMIC_SET、mod_timer 的调用。
// 名称：rtw_set_scan_deny
// 地址：0x2849e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_scan_deny(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ATOMIC_SET(param_1 + 0x55c,1,param_3,param_4,param_4);
  mod_timer(param_1 + 0x53c,jiffies + (uint)(param_2 * 100) / 1000,jiffies,param_2 * 0x6666666c);
  return;
}
