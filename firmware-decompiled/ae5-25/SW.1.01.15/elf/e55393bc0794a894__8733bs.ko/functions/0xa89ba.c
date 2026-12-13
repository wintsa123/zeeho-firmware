// 功能：功能未能确认；可见对 rtw_btc_ex_ips_notify 的调用。
// 名称：EXhalbtcoutsrc_ips_notify
// 地址：0xa89ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_ips_notify(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if ((iVar1 != 0) &&
     (*(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + 1, *(char *)(param_1 + 0x30e) == '\0')
     ) {
    GLBtcWiFiInIPS = param_2 != 0;
    rtw_btc_ex_ips_notify(param_1);
  }
  return;
}
