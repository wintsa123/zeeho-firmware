// 功能：功能未能确认；可见对 odm_set_bb_reg、printk 的调用。
// 名称：phydm_radar_detect_disable
// 地址：0xda5ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_radar_detect_disable(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1348000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x2004000) == 0) {
      odm_set_bb_reg(param_1,0x924,0x8000,0);
    }
    else {
      if (*(char *)(param_1 + 0x15c0) != '\0') {
        odm_set_bb_reg(param_1,0xa6c,1,0);
        *(undefined1 *)(param_1 + 0x15c0) = 0;
        return;
      }
      odm_set_bb_reg(param_1,0xa40,0x8000,0);
    }
  }
  else {
    odm_set_bb_reg(param_1,0xa40,0x8000,0);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1);
  }
  return;
}
