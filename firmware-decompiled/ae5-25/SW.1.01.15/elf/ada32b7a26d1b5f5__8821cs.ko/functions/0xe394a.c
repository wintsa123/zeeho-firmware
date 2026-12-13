// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_clm_racing_release
// 地址：0xe394a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_racing_release(int param_1)

{
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_clm_racing_release"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv:(%d)->(0)\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x3f51));
  }
  *(undefined1 *)(param_1 + 0x3f52) = 0;
  *(undefined1 *)(param_1 + 0x3f51) = 0;
  *(undefined4 *)(param_1 + 0x3f4c) = 0;
  return;
}
