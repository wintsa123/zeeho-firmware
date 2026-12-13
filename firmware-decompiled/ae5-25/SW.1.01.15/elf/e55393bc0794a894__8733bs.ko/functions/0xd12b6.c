// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_pause_dm_watchdog
// 地址：0xd12b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_pause_dm_watchdog(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x1188) = 1;
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] PHYDM Stop\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1188) = 0;
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] PHYDM Start\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
  }
  return;
}
