// 功能：功能未能确认；可见对 _rtw_down_sema、printk 的调用。
// 名称：rtw_ps_deny_cancel
// 地址：0x44c00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ps_deny_cancel(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar1 + 0xb74);
  if (((*(uint *)(iVar1 + 0xc18) >> (param_2 & 0xff) & 1) == 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s): [ERROR] Reason %d had been canceled before!!\n",&_LC0,&_LC0,
           "rtw_ps_deny_cancel",*(undefined4 *)(param_1 + 0x463c),param_2);
  }
  *(uint *)(iVar1 + 0xc18) = *(uint *)(iVar1 + 0xc18) & ~(1 << (param_2 & 0xff));
  _rtw_up_sema(iVar1 + 0xb74);
  return;
}
