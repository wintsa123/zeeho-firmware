// 功能：实现 halbtcoutsrc_DisplayCoexStatistics：处理相关业务逻辑；调用 snprintf、DBG_BT_INFO、rtw_btcoex_IsBtDisabled、rtw_btcoex_IsBtControlLps，使用字符串 "\r %-35s"，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_DisplayCoexStatistics
// 地址：0xa7bac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_DisplayCoexStatistics(int param_1)

{
  int param4;
  int iVar1;
  char *param0;

  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(*(int *)(iVar1 + 0x44f0) + 0x4a5) == '\x01') {
    param0 = *(char **)(param_1 + 0x310);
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
