// 功能：实现 phydm_nss_hitogram：处理相关业务逻辑；调用 memset、phydm_rate_type_2_num_ss、phydm_print_hist_2_buf、printk，使用字符串 "%s%sRTW: [PHYDM] [%d-SS][EVM][%d]=%s "，根据条件分支处理，包含循环遍历。
// 名称：phydm_nss_hitogram
// 地址：0xc8360
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nss_hitogram(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_68;
  undefined1 auStack_64 [64];

  local_68 = 0;
  memset(auStack_64,0,0x3c);
  uVar1 = phydm_rate_type_2_num_ss(param_1,param_2);
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      phydm_print_hist_2_buf(param_1,param_1 + 10000,0xc,&local_68,0x40);
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [%d-SS][EVM][%d]=%s\n",&_LC0,&_LC0,uVar1,uVar2,&local_68);
      }
      phydm_print_hist_2_buf(param_1,param_1 + 0x2728,0xc,&local_68,0x40);
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [%d-SS][SNR][%d]=%s\n",&_LC0,&_LC0,uVar1,uVar2,&local_68);
      }
      uVar2 = uVar2 + 1;
    } while ((uVar2 & 0xff) < uVar1);
  }
  return;
}
