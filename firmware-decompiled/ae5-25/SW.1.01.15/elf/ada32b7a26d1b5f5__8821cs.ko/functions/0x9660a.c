// 功能：功能未能确认；可见对 ATOMIC_READ、rtw_periodic_tsf_update_end_cmd 的调用。
// 名称：rtw_hal_periodic_tsf_update_end_timer_hdl
// 地址：0x9660a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_periodic_tsf_update_end_timer_hdl(int param_1)

{
  int iVar1;

  iVar1 = ATOMIC_READ(param_1 + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(param_1 + 8), iVar1 != 1)) {
    rtw_periodic_tsf_update_end_cmd(*(undefined4 *)(param_1 + 0x104));
  }
  return;
}
