// 功能：功能未能确认；可见对 _rtw_get_current_time、rtw_sctx_wait 的调用。
// 名称：rtw_ack_tx_wait
// 地址：0x5a656
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ack_tx_wait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  uVar1 = _rtw_get_current_time();
  *(undefined4 *)(param_1 + 0x168) = uVar1;
  *(undefined4 *)(param_1 + 0x16c) = param_2;
  *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
  rtw_sctx_wait(param_1 + 0x168,"rtw_ack_tx_wait",extraout_r2,0xffffffff,param_4);
  return;
}
