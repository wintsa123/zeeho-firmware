// 功能：功能未能确认；可见对 _rtw_spinlock_free 的调用。
// 名称：rtw_hal_dm_deinit
// 地址：0x9236a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_dm_deinit(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  (**(code **)(param_1 + 0x4584))();
  _rtw_spinlock_free(iVar1 + 0x4151);
  return;
}
