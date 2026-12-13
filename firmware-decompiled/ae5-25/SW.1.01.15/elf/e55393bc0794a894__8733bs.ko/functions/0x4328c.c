// 功能：功能未能确认；可见对 mutex_lock_interruptible、rtw_sctx_init 的调用。
// 名称：rtw_exec_lps
// 地址：0x4328c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_exec_lps(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_11;

  local_11 = (undefined1)param_2;
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = iVar2 + 0xca0;
    mutex_lock_interruptible(iVar1);
    rtw_sctx_init(iVar2 + 0xc84,100);
    rtw_hal_set_hwreg(param_1,0x25,&local_11);
    rtw_hal_set_hwreg(param_1,0x6a,&local_11);
    mutex_unlock(iVar1);
  }
  else if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): It can\'t execute LPS without Wi-Fi connection!\n",&_LC0,&_LC0,
             "rtw_exec_lps",*(undefined4 *)(param_1 + 0x463c));
    }
  }
  else {
    rtw_hal_set_hwreg(param_1,0x25,&local_11);
  }
  return;
}
