// 功能：功能未能确认；可见对 rtw_os_pkt_complete 的调用。
// 名称：rtw_os_xmit_complete
// 地址：0x79fcc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_xmit_complete(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0xcc) != 0) {
    rtw_os_pkt_complete();
  }
  *(undefined4 *)(param_2 + 0xcc) = 0;
  return;
}
