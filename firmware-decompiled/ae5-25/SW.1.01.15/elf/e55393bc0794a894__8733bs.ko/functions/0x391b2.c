// 功能：实现 rtw_leave_opch：处理相关业务逻辑；调用 mutex_lock_interruptible、rtw_hal_set_hwreg、rtw_hal_macid_sleep_all_used、rtw_ps_annc、mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：rtw_leave_opch
// 地址：0x391b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_leave_opch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  mutex_lock_interruptible(iVar1 + 0xa50);
  if (*(char *)(iVar1 + 0xa5c) == '\0') {
    *(undefined1 *)(iVar1 + 0xa5c) = 1;
    rtw_hal_set_hwreg(param_1,0x36,0,0,param_4);
    rtw_hal_macid_sleep_all_used(param_1);
    rtw_ps_annc(param_1,1);
    *(undefined1 *)(iVar1 + 0xa5c) = 2;
  }
  mutex_unlock(iVar1 + 0xa50);
  return;
}
