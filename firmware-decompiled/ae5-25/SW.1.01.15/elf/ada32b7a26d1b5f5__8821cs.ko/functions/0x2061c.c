// 功能：功能未能确认；可见对 dbg_rtw_zmalloc、rtw_btcoex_DisplayBtCoexInfo 的调用。
// 名称：proc_get_btcoex_info
// 地址：0x2061c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_btcoex_info(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar1 = dbg_rtw_zmalloc(4000,1,"proc_get_btcoex_info",0x1401);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    rtw_btcoex_DisplayBtCoexInfo(uVar2,iVar1,4000);
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC736,iVar1);
      }
    }
    else {
      seq_printf(param_1,&_LC737,iVar1);
    }
    dbg_rtw_mfree(iVar1,4000,1,"proc_get_btcoex_info",0x1409);
    uVar2 = 0;
  }
  return uVar2;
}
