// 功能：实现 phydm_ra_mode_selection：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] RA mode, 0:pkt RA, 1:TBTT RA…"，根据条件分支处理，读写参数对象字段。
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
