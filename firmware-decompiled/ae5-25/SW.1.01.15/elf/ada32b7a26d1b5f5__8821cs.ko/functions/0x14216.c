// 功能：功能未能确认；可见对 expire_timeout_chk、ATOMIC_READ 的调用。
// 名称：rtw_iface_dynamic_chk_wk_hdl
// 地址：0x14216
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_dynamic_chk_wk_hdl(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
    expire_timeout_chk();
  }
  if ((((*(char *)(param_1 + 0x2edb) != '\0') && (*(char *)(param_1 + 0x2eb8) != '\0')) &&
      ((*(byte *)(param_1 + 0x2ada) & 0x18) != 0)) &&
     (((*(uint *)(param_1 + 0x18) & 0x10) != 0 && (*(char *)(param_1 + 0xf84) != '\0')))) {
    if ((uint)DAT_0017f120 % 10 == 0) {
      DAT_0017f120 = 1;
      iVar1 = ATOMIC_READ(param_1 + 0x64c);
      if (((iVar1 == 0) && (iVar1 = ATOMIC_READ(param_1 + 0x65c), iVar1 == 0)) &&
         (iVar1 = rtw_ht_operation_update(param_1), 0 < iVar1)) {
        _update_beacon(param_1,0x2d,0,0,0,"dynamic_update_bcn_check");
        _update_beacon(param_1,0x3d,0,1,0,"dynamic_update_bcn_check");
      }
    }
    iVar1 = ATOMIC_READ(param_1 + 0x64c);
    if (iVar1 != 0) {
      iVar1 = ATOMIC_READ(param_1 + 0x65c);
      if (iVar1 != 0) {
        iVar1 = rtw_ht_operation_update(param_1);
        if (0 < iVar1) {
          _update_beacon(param_1,0x2d,0,0,0,"dynamic_update_bcn_check");
          _update_beacon(param_1,0x3d,0,1,0,"dynamic_update_bcn_check");
        }
        ATOMIC_SET(param_1 + 0x64c,0);
        ATOMIC_SET(param_1 + 0x65c,0);
        DAT_0017f120 = 0;
      }
    }
    DAT_0017f120 = DAT_0017f120 + 1;
  }
  linked_status_chk(param_1,0);
  traffic_status_watchdog(param_1,0);
  _linked_info_dump(param_1);
  return;
}
