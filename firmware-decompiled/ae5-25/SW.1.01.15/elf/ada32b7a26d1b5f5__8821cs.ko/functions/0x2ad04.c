// 功能：实现 rtw_iface_dynamic_check_timer_handlder：检查条件或比较数据并返回判断结果；调用 rtw_mlme_reset_auto_scan_int、is_client_associated_to_ap、_rtw_get_passing_time_ms、printk、rtw_drv_scan_by_self，使用字符串 "%s%sRTW: signal_strength_data.avg_val = %d "，并访问全局量 LAB_0002ad2e，根据条件分支处理。
// 名称：rtw_iface_dynamic_check_timer_handlder
// 地址：0x2ad04
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_dynamic_check_timer_handlder(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_9;

  if (*(int *)(param_1 + 0x47d0) == 1) {
    return;
  }
  local_9 = 0;
  rtw_mlme_reset_auto_scan_int(param_1,&local_9);
  if (*(int *)(param_1 + 0x43e4) != 0) goto LAB_0002ad2e;
  iVar4 = is_client_associated_to_ap(param_1);
  if ((iVar4 == 0) || ((*(byte *)(param_1 + 0x28) & 4) == 0)) {
LAB_0002ad7e:
    if ((*(int *)(param_1 + 0x4ec) == 0) ||
       (uVar1 = _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0x538)),
       uVar1 < *(uint *)(param_1 + 0x4ec))) goto LAB_0002ad2e;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: signal_strength_data.avg_val = %d\n",&_LC0,&_LC0,
             *(undefined1 *)(param_1 + 0x13a5));
    }
    if (*(byte *)(param_1 + 0x3a) <= *(byte *)(param_1 + 0x13a5)) {
      *(undefined1 *)(param_1 + 0x40) = 0;
      goto LAB_0002ad7e;
    }
    *(undefined1 *)(param_1 + 0x40) = 1;
    local_9 = 8;
  }
  rtw_drv_scan_by_self(param_1,local_9);
LAB_0002ad2e:
  if ((*(int *)(*(int *)(param_1 + 0x46a4) + 0x1f0) != 0) &&
     ((*(uint *)(param_1 + 0x18) & 0x28) != 0)) {
    nat25_db_expire(param_1);
    iVar4 = *(int *)(param_1 + 0x4820);
    if (0 < iVar4) {
      iVar2 = iVar4 + -1;
      *(int *)(param_1 + 0x4820) = iVar2;
      iVar3 = iVar2;
      if (0 < iVar2) {
        iVar4 = iVar4 + -2;
        iVar3 = 0x4820;
      }
      if (0 < iVar2) {
        *(int *)(param_1 + iVar3) = iVar4;
      }
    }
  }
  return;
}
