// 功能：实现 _txgapk_dbg_psd_pwr_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、odm_write_1byte、odm_get_bb_reg、printk、__aeabi_uidiv，使用字符串 "%s%sRTW: [RF] [TXGAPK][PSD] psd_pwr0[38:32]=0…"，并访问全局量 LAB_0010b680，根据条件分支处理。
// 名称：_txgapk_dbg_psd_pwr_8733b
// 地址：0x10b5a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _txgapk_dbg_psd_pwr_8733b(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  odm_set_bb_reg(param_1,0x1bd4,0x400000,0);
  odm_write_1byte(param_1,0x1bd6,0x2e);
  odm_set_bb_reg(param_1,0x1bf4,0xf00,2);
  uVar1 = odm_get_bb_reg(param_1,0x1bfc,0x7f);
  uVar2 = odm_get_bb_reg(param_1,0x1bfc,0x7f0000);
  odm_set_bb_reg(param_1,0x1bf4,0xf00,0);
  uVar3 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK][PSD] psd_pwr0[38:32]=0x%x, psd_pwr0[31:0]=0x%x\n",&_LC3,&_LC3,
           uVar1 & 0x7f,uVar3);
  }
  odm_set_bb_reg(param_1,0x1bf4,0xf00,1);
  uVar1 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
  if ((*(uint *)(param_1 + 0x27c8) & 0x10) == 0) {
    if (uVar1 < 0x1000 && uVar3 < 0x1000) {
      return 0;
    }
    uVar2 = __aeabi_uidiv(uVar1,uVar3);
    if (1 < uVar2) {
      return 0;
    }
LAB_0010b680:
    uVar1 = __aeabi_uidiv(uVar3,uVar1);
    if (uVar1 < 2) {
      return 1;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (uVar1 < 0x1000 && uVar3 < 0x1000) {
        return 0;
      }
      uVar2 = __aeabi_uidiv(uVar1,uVar3);
      if (1 < uVar2) goto LAB_0010b6a0;
      goto LAB_0010b680;
    }
    uVar4 = uVar1;
    printk("%s%sRTW: [RF] [TXGAPK][PSD] psd_pwr1[38:32]=0x%x, psd_pwr1[31:0]=0x%x\n",&_LC3,&_LC3,
           uVar2 & 0x7f,uVar1);
    if ((uVar1 < 0x1000) && (uVar3 < 0x1000)) {
      if ((*(uint *)(param_1 + 0x27c8) & 0x10) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [RF] [TXGAPK][PSD] PSD fail !!!\n",&_LC3,&_LC3,rtw_drv_log_level,uVar4);
      return 0;
    }
    uVar2 = __aeabi_uidiv(uVar1,uVar3);
    if (uVar2 < 2) goto LAB_0010b680;
  }
  if ((*(uint *)(param_1 + 0x27c8) & 0x10) == 0) {
    return 0;
  }
LAB_0010b6a0:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [RF] [TXGAPK][PSD] 2point diff over 3db!!!\n",&_LC3,&_LC3);
  }
  return 0;
}
