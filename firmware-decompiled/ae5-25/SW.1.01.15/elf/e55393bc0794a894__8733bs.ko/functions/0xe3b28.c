// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_clm_racing_release
// 地址：0xe3b28
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_racing_release(int param_1)

{
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_clm_racing_release"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv:(%d)->(0)\n",&_LC3,&_LC3,*(undefined1 *)(param_1 + 0x6171));
  }
  *(undefined1 *)(param_1 + 0x6172) = 0;
  *(undefined1 *)(param_1 + 0x6171) = 0;
  *(undefined4 *)(param_1 + 0x616c) = 0;
  return;
}
