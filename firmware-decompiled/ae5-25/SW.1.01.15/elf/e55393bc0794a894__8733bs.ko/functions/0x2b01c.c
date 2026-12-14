// 功能：实现 rtw_iface_dynamic_check_timer_handlder：检查条件或比较数据并返回判断结果；调用 rtw_btcoex_IsBtControlLps、linked_status_chk、traffic_status_watchdog、rtw_hal_dm_watchdog_in_lps、rtw_mlme_reset_auto_scan_int，使用字符串 "%s%sRTW: signal_strength_data.avg_val = %d "，并访问全局量 LAB_0002b054…
// 名称：rtw_iface_dynamic_check_timer_handlder
// 地址：0x2b01c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_dynamic_check_timer_handlder(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_9;

  if (*(int *)(param_1 + 0x4768) == 1) {
    return;
  }
  if ((*(char *)(*(int *)(param_1 + 0x14) + 0xc22) == '\x01') &&
     (iVar5 = rtw_btcoex_IsBtControlLps(), iVar5 == 0)) {
    linked_status_chk(param_1,1);
    iVar5 = traffic_status_watchdog(param_1,1);
    if (iVar5 != 0) {
      rtw_hal_dm_watchdog_in_lps(param_1);
    }
  }
  local_9 = 0;
  rtw_mlme_reset_auto_scan_int(param_1,&local_9);
  if (*(int *)(param_1 + 0x437c) != 0) goto LAB_0002b054;
  iVar5 = is_client_associated_to_ap(param_1);
  if ((iVar5 == 0) || ((*(byte *)(param_1 + 0x28) & 4) == 0)) {
LAB_0002b0c8:
    if ((*(int *)(param_1 + 0x4ec) == 0) ||
       (uVar1 = _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0x538)),
       uVar1 < *(uint *)(param_1 + 0x4ec))) goto LAB_0002b054;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: signal_strength_data.avg_val = %d\n",&_LC0,&_LC0,
             *(undefined1 *)(param_1 + 0x134d));
    }
    if (*(byte *)(param_1 + 0x3a) <= *(byte *)(param_1 + 0x134d)) {
      *(undefined1 *)(param_1 + 0x40) = 0;
      goto LAB_0002b0c8;
    }
    *(undefined1 *)(param_1 + 0x40) = 1;
    uVar1 = _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0x3c));
    if (uVar1 < (uint)(*(int *)(param_1 + 0x2c) * 2000)) goto LAB_0002b0c8;
    local_9 = 8;
    uVar2 = _rtw_get_current_time();
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  rtw_drv_scan_by_self(param_1,local_9);
LAB_0002b054:
  if ((*(int *)(*(int *)(param_1 + 0x463c) + 0x1f0) != 0) &&
     ((*(uint *)(param_1 + 0x18) & 0x28) != 0)) {
    nat25_db_expire(param_1);
    iVar5 = *(int *)(param_1 + 0x47b8);
    if (0 < iVar5) {
      iVar3 = iVar5 + -1;
      *(int *)(param_1 + 0x47b8) = iVar3;
      iVar4 = iVar3;
      if (0 < iVar3) {
        iVar5 = iVar5 + -2;
        iVar4 = 0x47b8;
      }
      if (0 < iVar3) {
        *(int *)(param_1 + iVar4) = iVar5;
      }
    }
  }
  return;
}
