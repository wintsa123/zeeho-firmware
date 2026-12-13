// 功能：功能未能确认；可见对 rtw_os_pkt_free 的调用。
// 名称：rtw_os_free_recvframe
// 地址：0x78ba8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_free_recvframe(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    rtw_os_pkt_free();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
