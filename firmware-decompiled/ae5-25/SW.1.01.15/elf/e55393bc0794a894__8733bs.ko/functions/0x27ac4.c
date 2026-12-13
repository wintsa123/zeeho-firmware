// 功能：功能未能确认；可见对 rtw_mi_update_iface_status、rtw_os_indicate_connect 的调用。
// 名称：rtw_indicate_connect
// 地址：0x27ac4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_indicate_connect(int param_1)

{
  *(undefined1 *)(param_1 + 0x1c) = 0;
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
    rtw_mi_update_iface_status((uint *)(param_1 + 0x18),1);
    rtw_os_indicate_connect(param_1);
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
    rtw_mi_set_scan_deny(param_1,3000);
  }
  return;
}
