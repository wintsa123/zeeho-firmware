// 功能：功能未能确认；可见对 rtw_btcoex_IsBtControlLps、_rtw_down_sema 的调用。
// 名称：rtw_lps_change_dtim_hdl
// 地址：0x122fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_lps_change_dtim_hdl(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if (0xf < (param_2 - 1 & 0xff)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = rtw_btcoex_IsBtControlLps();
  if (iVar1 != 1) {
    _rtw_down_sema(iVar2 + 0xb74);
    if (*(byte *)(iVar2 + 0xb94) != param_2) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: change DTIM from %d to %d, bFwCurrentInPSMode=%d, ps_mode=%d\n",&_LC0,&_LC0
               ,(uint)*(byte *)(iVar2 + 0xb94),param_2,*(undefined1 *)(iVar2 + 0xc22),
               *(undefined1 *)(iVar2 + 0xb91));
      }
      *(char *)(iVar2 + 0xb94) = (char)param_2;
    }
    if ((*(char *)(iVar2 + 0xc22) == '\x01') && (*(char *)(iVar2 + 0xb91) != '\0')) {
      rtw_exec_lps(param_1);
    }
    _rtw_up_sema(iVar2 + 0xb74);
  }
  return;
}
