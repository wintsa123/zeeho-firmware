// 功能：实现 cfg80211_rtw_start_ap：初始化、分配或创建对象并建立所需关联；调用 printk、s、FUN_0007e1fa、rtw_mi_scan_abort、rtw_mi_buddy_set_scan_deny，使用字符串 "%s%sRTW: %s(%s) hidden_ssid:%d, auth_type:%d "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_start_ap
// 地址：0x7e2d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_start_ap(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) hidden_ssid:%d, auth_type:%d\n",&_LC1,&_LC1,"cfg80211_rtw_start_ap",
           param_2,*(undefined4 *)(param_3 + 0x50),*(undefined4 *)(param_3 + 0x94));
  }
  iVar1 = FUN_0007e1fa(iVar3);
  if (iVar1 == 1) {
    if (*(char *)(*(int *)(iVar3 + 0x14) + 0xd99) == '\0') {
      *(undefined1 *)(iVar3 + 0xf3c) = 1;
    }
    rtw_mi_scan_abort(iVar3,1);
    rtw_mi_buddy_set_scan_deny(iVar3,300);
    *(char *)(iVar3 + 0xad9) = (char)*(undefined4 *)(param_3 + 0x50);
    uVar2 = FUN_0007bfdc(iVar3,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x28),
                         *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x2c));
    if ((*(int *)(param_3 + 0x20) != 0) && (*(int *)(param_3 + 0x38) != 0)) {
      FUN_000797ec(param_2);
    }
    if ((*(int *)(param_3 + 0x48) != 0) && (*(int *)(param_3 + 0x4c) != 0)) {
      _rtw_memcpy(iVar3 + 0x115);
      *(undefined4 *)(iVar3 + 0x111) = *(undefined4 *)(param_3 + 0x4c);
      _rtw_memcpy(iVar3 + 0xb4e,*(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 0x4c));
      *(undefined4 *)(iVar3 + 0xb4a) = *(undefined4 *)(param_3 + 0x4c);
    }
  }
  else {
    uVar2 = 0xfffffdf4;
  }
  return uVar2;
}
