// 功能：功能未能确认；可见对 rtw_free_recvframe、rtw_os_recv_indicate_pkt 的调用。
// 名称：rtw_recv_indicatepkt
// 地址：0x7ac16
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_recv_indicatepkt(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 0) {
    rtw_free_recvframe(param_2,param_1 + 0x1234,param_3,param_4,param_4);
  }
  else {
    rtw_os_recv_indicate_pkt(param_1,iVar1,param_2);
    *(undefined4 *)(param_2 + 8) = 0;
    rtw_free_recvframe(param_2,param_1 + 0x1234);
  }
  return iVar1 != 0;
}
