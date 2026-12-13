// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：phydm_write_txagc_1byte_8733b
// 地址：0xfdf5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_write_txagc_1byte_8733b(int param_1,undefined4 param_2,uint param_3)

{
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if (0x13 < param_3) {
      return 0;
    }
    switch(param_3 & 3) {
    case 0:
      goto switchD_000fdf94_caseD_0;
    case 1:
      goto switchD_000fdf94_caseD_1;
    case 2:
      goto switchD_000fdf94_caseD_2;
    case 3:
      goto switchD_000fdf94_caseD_3;
    default:
      return 1;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"phydm_write_txagc_1byte_8733b");
    if (0x13 < param_3) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [PHYDM] Unsupported rate\n",&_LC5,&_LC5);
      return 0;
    }
    switch(param_3 & 3) {
    case 0:
      goto switchD_000fdf94_caseD_0;
    case 1:
      goto switchD_000fdf94_caseD_1;
    case 2:
      goto switchD_000fdf94_caseD_2;
    case 3:
      goto switchD_000fdf94_caseD_3;
    }
    goto switchD_000fdffc_default;
  }
  if (0x13 < param_3) {
    return 0;
  }
  switch(param_3 & 3) {
  case 0:
    goto switchD_000fdf94_caseD_0;
  case 1:
switchD_000fdf94_caseD_1:
    odm_set_bb_reg(param_1,(param_3 & 0xfc) + 0x3a00,0xff00,param_2);
    break;
  case 2:
switchD_000fdf94_caseD_2:
    odm_set_bb_reg(param_1,(param_3 & 0xfc) + 0x3a00,0xff0000,param_2);
    break;
  case 3:
switchD_000fdf94_caseD_3:
    odm_set_bb_reg(param_1,(param_3 & 0xfc) + 0x3a00,0xff000000,param_2);
    break;
  default:
    goto switchD_000fdf94_default;
  }
switchD_000fdffc_default:
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) {
switchD_000fdf94_default:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] rate_idx 0x%x (0x%x) = 0x%x\n",&_LC5,&_LC5,param_3,param_3 + 0x3a00,
             param_2);
    }
  }
  return 1;
switchD_000fdf94_caseD_0:
  odm_set_bb_reg(param_1,(param_3 & 0xfc) + 0x3a00,0xff,param_2);
  goto switchD_000fdffc_default;
}
