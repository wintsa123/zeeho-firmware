// 功能：功能未能确认；可见对 _rtw_zmalloc、warn_slowpath_null 的调用。
// 名称：survey_timer_hdl
// 地址：0x2be36
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void survey_timer_hdl(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(char *)(param_1 + 0x6f8) == '\0') {
    return;
  }
  iVar1 = _rtw_zmalloc(0x28);
  if (iVar1 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x34d7);
  }
  else {
    iVar2 = _rtw_zmalloc(0x2f0);
    if (iVar2 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x34dd);
      _rtw_mfree(iVar1,0x28);
    }
    else {
      _rtw_init_listhead(iVar1 + 0x20);
      *(undefined2 *)(iVar1 + 4) = 4;
      *(int *)(iVar1 + 8) = iVar2;
      *(undefined4 *)(iVar1 + 0xc) = 0x2f0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      rtw_enqueue_cmd(param_1 + 0xf70,iVar1);
    }
  }
  return;
}
