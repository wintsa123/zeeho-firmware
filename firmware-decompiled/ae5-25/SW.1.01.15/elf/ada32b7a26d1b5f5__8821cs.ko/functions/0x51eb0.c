// 功能：实现 bss_cap_update_on_sta_leave：设置、写入或发送数据；调用 rtw_tim_map_is_set、rtw_tim_map_clear、_update_beacon、warn_slowpath_null、rtw_ht_operation_update，使用字符串 "bss_cap_update_on_sta_leave"，根据条件分支处理，读写参数对象字段。
// 名称：bss_cap_update_on_sta_leave
// 地址：0x51eb0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool bss_cap_update_on_sta_leave(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_2 != 0) {
    iVar1 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x1518),
                               *(undefined1 *)(param_2 + 0x28));
    bVar2 = iVar1 != 0;
    if (bVar2) {
      rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x1518),*(undefined1 *)(param_2 + 0x28));
      _update_beacon(param_1,5,0,0,0,"bss_cap_update_on_sta_leave");
    }
    if (*(char *)(param_2 + 0xcbe) != '\0') {
      *(undefined1 *)(param_2 + 0xcbe) = 0;
      iVar1 = *(int *)(param_1 + 0x648) + -1;
      *(int *)(param_1 + 0x648) = iVar1;
      if (iVar1 == 0 && 1 < *(byte *)(param_1 + 0x713)) {
        bVar2 = true;
      }
    }
    if (*(char *)(param_2 + 0xcbc) != '\0') {
      *(undefined1 *)(param_2 + 0xcbc) = 0;
      iVar1 = *(int *)(param_1 + 0x640) + -1;
      *(int *)(param_1 + 0x640) = iVar1;
      if (iVar1 == 0) {
        _update_beacon(param_1,0x2a,0,0,0,"bss_cap_update_on_sta_leave");
        bVar2 = true;
      }
    }
    if (*(char *)(param_2 + 0xcbd) != '\0') {
      *(undefined1 *)(param_2 + 0xcbd) = 0;
      iVar1 = *(int *)(param_1 + 0x644) + -1;
      *(int *)(param_1 + 0x644) = iVar1;
      if (iVar1 == 0 && 1 < *(byte *)(param_1 + 0x713)) {
        bVar2 = true;
      }
    }
    if (*(char *)(param_2 + 0xcbf) != '\0') {
      *(undefined1 *)(param_2 + 0xcbf) = 0;
      *(int *)(param_1 + 0x650) = *(int *)(param_1 + 0x650) + -1;
    }
    if (*(char *)(param_2 + 0xcc0) != '\0') {
      *(undefined1 *)(param_2 + 0xcc0) = 0;
      *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x56c) + -1;
    }
    if (*(char *)(param_2 + 0xcc1) != '\0') {
      *(undefined1 *)(param_2 + 0xcc1) = 0;
      *(int *)(param_1 + 0x654) = *(int *)(param_1 + 0x654) + -1;
    }
    if (*(char *)(param_2 + 0xcc2) != '\0') {
      *(undefined1 *)(param_2 + 0xcc2) = 0;
      if (*(int *)(param_1 + 0x658) < 1) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0xf7a);
      }
      else {
        *(int *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) + -1;
      }
    }
    iVar1 = rtw_ht_operation_update(param_1);
    if (0 < iVar1) {
      _update_beacon(param_1,0x2d,0,0,0,"bss_cap_update_on_sta_leave");
      _update_beacon(param_1,0x3d,0,0,0,"bss_cap_update_on_sta_leave");
    }
    if (bVar2 == true) {
      _update_beacon(param_1,0xff,0,1,0,"bss_cap_update_on_sta_leave");
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, updated=%d\n",&_LC2,&_LC2,"bss_cap_update_on_sta_leave",bVar2);
    }
  }
  return bVar2;
}
