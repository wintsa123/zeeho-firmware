// 功能：功能未能确认；可见对 _rtw_get_current_time、rtw_sctx_wait 的调用。
// 名称：rtw_ack_tx_wait
// 地址：0x5a04a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ack_tx_wait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  uVar1 = _rtw_get_current_time();
  *(undefined4 *)(param_1 + 0x174) = uVar1;
  *(undefined4 *)(param_1 + 0x178) = param_2;
  *(undefined4 *)(param_1 + 0x17c) = 0xffffffff;
  rtw_sctx_wait(param_1 + 0x174,"rtw_ack_tx_wait",extraout_r2,0xffffffff,param_4);
  return;
}
