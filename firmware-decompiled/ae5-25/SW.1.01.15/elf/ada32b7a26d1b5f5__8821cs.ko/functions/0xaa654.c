// 功能：功能未能确认；可见对 snprintf、DBG_BT_INFO 的调用。
// 名称：halbtcoutsrc_DisplayCoexStatistics
// 地址：0xaa654
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_DisplayCoexStatistics(int param_1)

{
  int param4;
  int iVar1;
  char *param0;

  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(*(int *)(iVar1 + 0x4558) + 0x781) == '\x01') {
    param0 = *(char **)(param_1 + 0x30c);
    snprintf(param0,100,"\r\n %-35s","============[Coex Status]============");
    DBG_BT_INFO(param0);
    param4 = rtw_btcoex_IsBtDisabled(iVar1);
    snprintf(param0,100,"\r\n %-35s = %d ","IsBtDisabled",param4);
    DBG_BT_INFO(param0);
    iVar1 = rtw_btcoex_IsBtControlLps(iVar1);
    snprintf(param0,100,"\r\n %-35s = %d ","IsBtControlLps",iVar1);
    DBG_BT_INFO(param0);
  }
  return;
}
