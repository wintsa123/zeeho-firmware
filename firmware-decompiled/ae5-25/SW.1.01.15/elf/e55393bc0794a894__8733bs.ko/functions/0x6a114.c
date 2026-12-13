// 功能：功能未能确认；可见对 del_timer、rtw_clear_scan_deny 的调用。
// 名称：rtw_cancel_all_timer
// 地址：0x6a114
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cancel_all_timer(int param_1)

{
  del_timer(param_1 + 0x4f0);
  del_timer(param_1 + 0x518);
  del_timer(*(int *)(param_1 + 0x14) + 0xad4);
  del_timer(*(int *)(param_1 + 0x14) + 0xd18);
  del_timer(*(int *)(param_1 + 0x14) + 0x114);
  del_timer(*(int *)(param_1 + 0x14) + 0xc3c);
  del_timer(param_1 + 0x4010);
  del_timer(param_1 + 0x53c);
  rtw_clear_scan_deny(param_1);
  del_timer(param_1 + 0x131c);
  del_timer(*(int *)(param_1 + 0x14) + 0xbd0);
  rtw_hal_dm_deinit(param_1);
  return;
}
