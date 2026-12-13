// 功能：功能未能确认；可见对 printk、phydm_print_hist_2_buf 的调用。
// 名称：phydm_show_phy_hitogram
// 地址：0xcbaf8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_show_phy_hitogram(int param_1)

{
  undefined4 local_50;
  undefined1 auStack_4c [64];

  local_50 = 0;
  memset(auStack_4c,0,0x3c);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [PHY Histogram] ==============>\n",&_LC0,&_LC0);
  }
  phydm_print_hist_2_buf(param_1,param_1 + 0x620,0xb,&local_50,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %-16s=%s\n",&_LC0,&_LC0,"[EVM_TH]",&local_50);
  }
  phydm_print_hist_2_buf(param_1,param_1 + 0x60a,0xb,&local_50,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %-16s=%s\n",&_LC0,&_LC0,"[SNR_TH]",&local_50);
  }
  if (*(int *)(param_1 + 0x64c) != 0) {
    phydm_print_hist_2_buf(param_1,param_1 + 0x658,0xc,&local_50,0x40);
    if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %-14s=%s\n",&_LC0,&_LC0,"[OFDM][EVM]",&local_50);
    }
    phydm_print_hist_2_buf(param_1,param_1 + 0x670,0xc,&local_50,0x40);
    if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %-14s=%s\n",&_LC0,&_LC0,"[OFDM][SNR]",&local_50);
    }
  }
  if (*(int *)(param_1 + 0x688) != 0) {
    phydm_nss_hitogram(param_1,1);
  }
  return;
}
