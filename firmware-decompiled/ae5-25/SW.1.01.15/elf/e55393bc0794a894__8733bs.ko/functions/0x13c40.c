// 功能：功能未能确认；可见对 expire_timeout_chk、ATOMIC_READ 的调用。
// 名称：rtw_iface_dynamic_chk_wk_hdl
// 地址：0x13c40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_dynamic_chk_wk_hdl(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
    expire_timeout_chk();
  }
  if ((((*(char *)(param_1 + 0x2e82) != '\0') && (*(char *)(param_1 + 0x2e64) != '\0')) &&
      ((*(byte *)(param_1 + 0x2a82) & 0x18) != 0)) &&
     (((*(uint *)(param_1 + 0x18) & 0x10) != 0 && (*(char *)(param_1 + 0xf3c) != '\0')))) {
    if ((uint)DAT_00177518 % 10 == 0) {
      DAT_00177518 = 1;
      iVar1 = ATOMIC_READ(param_1 + 0x604);
      if (((iVar1 == 0) && (iVar1 = ATOMIC_READ(param_1 + 0x614), iVar1 == 0)) &&
         (iVar1 = rtw_ht_operation_update(param_1), 0 < iVar1)) {
        _update_beacon(param_1,0x2d,0,0,0,"dynamic_update_bcn_check");
        _update_beacon(param_1,0x3d,0,1,0,"dynamic_update_bcn_check");
      }
    }
    iVar1 = ATOMIC_READ(param_1 + 0x604);
    if (iVar1 != 0) {
      iVar1 = ATOMIC_READ(param_1 + 0x614);
      if (iVar1 != 0) {
        iVar1 = rtw_ht_operation_update(param_1);
        if (0 < iVar1) {
          _update_beacon(param_1,0x2d,0,0,0,"dynamic_update_bcn_check");
          _update_beacon(param_1,0x3d,0,1,0,"dynamic_update_bcn_check");
        }
        ATOMIC_SET(param_1 + 0x604,0);
        ATOMIC_SET(param_1 + 0x614,0);
        DAT_00177518 = 0;
      }
    }
    DAT_00177518 = DAT_00177518 + 1;
  }
  linked_status_chk(param_1,0);
  traffic_status_watchdog(param_1,0);
  _linked_info_dump(param_1);
  return;
}
