// 功能：实现 rtw_back_opch：处理相关业务逻辑；调用 mutex_lock_interruptible、rtw_hal_macid_wakeup_all_used、rtw_ps_annc、rtw_mi_os_xmit_schedule、mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：rtw_back_opch
// 地址：0x393a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_back_opch(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  mutex_lock_interruptible(iVar1 + 0xa58);
  if (*(char *)(iVar1 + 0xa64) != '\0') {
    *(undefined1 *)(iVar1 + 0xa64) = 3;
    rtw_hal_macid_wakeup_all_used(param_1);
    rtw_ps_annc(param_1,0);
    *(undefined1 *)(iVar1 + 0xa64) = 0;
    rtw_mi_os_xmit_schedule(param_1);
  }
  mutex_unlock(iVar1 + 0xa58);
  return;
}
