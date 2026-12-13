// 功能：功能未能确认；可见对 printk、odm_get_bb_reg 的调用。
// 名称：config_phydm_read_txagc_diff_8733b
// 地址：0xfe7bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int config_phydm_read_txagc_diff_8733b(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_2 & 0xfc;
  uVar2 = param_2 & 3;
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if (0x13 < param_2) {
      return -1;
    }
    switch(uVar2) {
    case 0:
      goto switchD_000fe7f0_caseD_0;
    case 1:
      goto switchD_000fe7f0_caseD_1;
    case 2:
      goto switchD_000fe7f0_caseD_2;
    case 3:
      goto switchD_000fe7f0_caseD_3;
    default:
      return 0;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_read_txagc_diff_8733b");
    if (0x13 < param_2) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return -1;
      }
      if (rtw_drv_log_level < 4) {
        return -1;
      }
      printk("%s%sRTW: [PHYDM] Unsupported rate\n",&_LC5,&_LC5);
      return -1;
    }
    switch(uVar2) {
    case 0:
      goto switchD_000fe7f0_caseD_0;
    case 1:
      goto switchD_000fe7f0_caseD_1;
    case 2:
      goto switchD_000fe7f0_caseD_2;
    case 3:
      goto switchD_000fe7f0_caseD_3;
    default:
      iVar3 = 0;
    }
    goto LAB_000fe86a;
  }
  if (0x13 < param_2) {
    return -1;
  }
  switch(uVar2) {
  case 0:
    goto switchD_000fe7f0_caseD_0;
  case 1:
switchD_000fe7f0_caseD_1:
    cVar1 = odm_get_bb_reg(param_1,uVar4 + 0x3a00,0xff00);
    iVar3 = (int)cVar1;
    break;
  case 2:
switchD_000fe7f0_caseD_2:
    cVar1 = odm_get_bb_reg(param_1,uVar4 + 0x3a00,0xff0000);
    iVar3 = (int)cVar1;
    break;
  case 3:
switchD_000fe7f0_caseD_3:
    cVar1 = odm_get_bb_reg(param_1,uVar4 + 0x3a00,0xff000000);
    iVar3 = (int)cVar1;
    break;
  default:
    iVar3 = 0;
    goto LAB_000fe876;
  }
LAB_000fe86a:
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) {
LAB_000fe876:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] rate index 0x%x = 0x%x\n",&_LC5,&_LC5,param_2,iVar3);
    }
  }
  return iVar3;
switchD_000fe7f0_caseD_0:
  cVar1 = odm_get_bb_reg(param_1,uVar4 + 0x3a00,0xff);
  iVar3 = (int)cVar1;
  goto LAB_000fe86a;
}
