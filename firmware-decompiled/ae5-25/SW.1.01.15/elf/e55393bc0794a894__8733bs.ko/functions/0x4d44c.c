// 功能：功能未能确认；可见对 ATOMIC_INC_RETURN 的调用。
// 名称：rtw_inc_and_chk_continual_no_rx_packet
// 地址：0x4d44c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_inc_and_chk_continual_no_rx_packet(int param_1,int param_2)

{
  int iVar1;

  iVar1 = ATOMIC_INC_RETURN(param_1 + (param_2 + 0x2c0) * 4);
  return 3 < iVar1;
}
