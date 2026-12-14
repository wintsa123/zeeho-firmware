// 功能：实现 phydm_show_phy_hitogram：处理相关业务逻辑；调用 memset、printk、phydm_print_hist_2_buf、phydm_nss_hitogram，使用字符串 "%s%sRTW: [PHYDM] [PHY Histogram] ============…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_show_phy_hitogram
// 地址：0xc8446
// 组件：8733bs.ko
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
  phydm_print_hist_2_buf(param_1,param_1 + 0x2674,0xb,&local_50,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %-16s=%s\n",&_LC0,&_LC0,"[EVM_TH]",&local_50);
  }
  phydm_print_hist_2_buf(param_1,param_1 + 0x265e,0xb,&local_50,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %-16s=%s\n",&_LC0,&_LC0,"[SNR_TH]",&local_50);
  }
  if (*(int *)(param_1 + 0x26c4) != 0) {
    phydm_print_hist_2_buf(param_1,param_1 + 0x26d0,0xc,&local_50,0x40);
    if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %-14s=%s\n",&_LC0,&_LC0,"[OFDM][EVM]",&local_50);
    }
    phydm_print_hist_2_buf(param_1,param_1 + 0x26e8,0xc,&local_50,0x40);
    if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %-14s=%s\n",&_LC0,&_LC0,"[OFDM][SNR]",&local_50);
    }
  }
  if (*(int *)(param_1 + 0x2700) != 0) {
    phydm_nss_hitogram(param_1,1);
  }
  return;
}
