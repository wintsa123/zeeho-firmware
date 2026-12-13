// 功能：功能未能确认；可见对 mutex_lock_interruptible、rtw_hal_macid_wakeup_all_used 的调用。
// 名称：rtw_back_opch
// 地址：0x391f6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_back_opch(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  mutex_lock_interruptible(iVar1 + 0xa50);
  if (*(char *)(iVar1 + 0xa5c) != '\0') {
    *(undefined1 *)(iVar1 + 0xa5c) = 3;
    rtw_hal_macid_wakeup_all_used(param_1);
    rtw_ps_annc(param_1,0);
    *(undefined1 *)(iVar1 + 0xa5c) = 0;
    rtw_mi_os_xmit_schedule(param_1);
  }
  mutex_unlock(iVar1 + 0xa50);
  return;
}
