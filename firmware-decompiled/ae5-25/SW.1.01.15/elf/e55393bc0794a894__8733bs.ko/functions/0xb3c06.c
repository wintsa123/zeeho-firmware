// 功能：功能未能确认；可见对 rtl8733bs_recv_hdl、_rtw_up_sema 的调用。
// 名称：recv_tasklet
// 地址：0xb3c06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void recv_tasklet(int param_1)

{
  int iVar1;

  iVar1 = rtl8733bs_recv_hdl();
  if (iVar1 - 3U < 2) {
    _rtw_up_sema(param_1 + 0x11d0);
  }
  return;
}
