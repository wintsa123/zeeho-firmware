// 功能：功能未能确认；可见对 _rtw_get_current_time、_rtw_get_passing_time_ms 的调用。
// 名称：FUN_000265b0
// 地址：0x265b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000265b0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = _rtw_get_current_time();
  *(char *)(param_1 + 0xf60) = (char)param_2;
  uVar3 = *(uint *)(param_1 + 0x18);
  do {
    if ((uVar3 & 0x800) == 0) {
LAB_000265ce:
      *(undefined1 *)(param_1 + 0xf60) = 0;
      _rtw_get_passing_time_ms(uVar1);
      return;
    }
    uVar3 = _rtw_get_passing_time_ms(uVar1);
    if (((param_3 < uVar3) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar2 == 1)) ||
       (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
      if ((param_2 == 1) && ((*(uint *)(param_1 + 0x18) & 0x800) != 0)) {
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if ((iVar2 == 1) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
LAB_00026660:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"rtw_indicate_scan_done",
                   *(undefined4 *)(param_1 + 0x46a4));
          }
        }
        else if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s)waiting for scan_abort time out!\n",&_LC0,&_LC0,
                 "_rtw_wait_scan_done",*(undefined4 *)(param_1 + 0x46a4));
          goto LAB_00026660;
        }
        rtw_os_indicate_scan_done(param_1,1);
      }
      goto LAB_000265ce;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s)fw_state=WIFI_UNDER_SURVEY!\n",&_LC0,&_LC0,"_rtw_wait_scan_done",
             *(undefined4 *)(param_1 + 0x46a4));
    }
    rtw_msleep_os(0x14);
    uVar3 = *(uint *)(param_1 + 0x18);
  } while( true );
}
