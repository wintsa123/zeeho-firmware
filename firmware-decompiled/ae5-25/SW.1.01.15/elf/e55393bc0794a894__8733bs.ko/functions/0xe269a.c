// 功能：实现 phydm_nhm_cal_wgt_avg：处理相关业务逻辑；调用 printk、__aeabi_uidiv、noise，使用字符串 "%s%sRTW: [PHYDM] n_sum = 0, don\'t need to up…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_nhm_cal_wgt_avg
// 地址：0xe269a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_nhm_cal_wgt_avg(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (param_4 == 0) {
    uVar3 = 0;
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] n_sum = 0, don\'t need to update noise\n",&_LC3,&_LC3);
    }
  }
  else if (param_3 < 0xc) {
    if (param_3 < param_2) {
      uVar3 = 0;
    }
    else {
      iVar1 = 0;
      do {
        iVar2 = param_1 + 0x6100 + param_2;
        iVar1 = (uint)*(byte *)(iVar2 + 0x4b) * (uint)*(byte *)(iVar2 + 0x3f) + iVar1;
        bVar4 = param_3 != param_2;
        param_2 = param_2 + 1 & 0xff;
      } while (bVar4);
      uVar3 = __aeabi_uidiv(iVar1,param_4);
      if (uVar3 < 0x15) {
        uVar3 = 0;
      }
      else {
        uVar3 = (uVar3 >> 1) - 10 & 0xff;
      }
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] cal wgt_avg : valid: ((%d)) percent, noise(RSSI)=((%d))\n",&_LC3,
             &_LC3,param_4 * 100 >> 8,uVar3);
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
    uVar3 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar3 = 0;
  }
  else {
    printk("%s%sRTW: [PHYDM] [WARNING]end_i is larger than 11!!\n",&_LC3,&_LC3);
    uVar3 = 0;
  }
  return uVar3;
}
