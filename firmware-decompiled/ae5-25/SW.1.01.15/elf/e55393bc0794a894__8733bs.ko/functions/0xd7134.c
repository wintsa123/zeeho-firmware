// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_ra_mode_selection
// 地址：0xd7134
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_mode_selection(int param_1,uint param_2)

{
  undefined1 uVar1;

  if (param_2 < 2) {
    uVar1 = *(undefined1 *)(param_1 + 0x5fe9);
    *(char *)(param_1 + 0x5fe9) = (char)param_2;
    if (((((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [PHYDM] RA mode, 0:pkt RA, 1:TBTT RA\n",&_LC8,&_LC8),
        (*(uint *)(param_1 + 0x28) & 0x200) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] PreMode=%d,CurMode=%d\n",&_LC8,&_LC8,uVar1,param_2);
    }
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] RA mode selection Fail\n",&_LC8,&_LC8);
  }
  return;
}
