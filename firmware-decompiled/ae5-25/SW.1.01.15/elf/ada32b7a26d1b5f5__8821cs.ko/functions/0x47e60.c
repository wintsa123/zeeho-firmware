// 功能：实现 rtw_rf_set_tx_gain_offset：设置、写入或发送数据；调用 rtw_hal_read_rfreg、printk、warn_slowpath_null，使用字符串 "%s%sRTW: kfree gain_offset 0x55:0x%x"，并访问全局量 LAB_00047ecc，按多分支选择处理路径。
// 名称：rtw_rf_set_tx_gain_offset
// 地址：0x47e60
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_rf_set_tx_gain_offset(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;

  puVar2 = *(undefined1 **)(param_1 + 0x14);
  iVar3 = param_2;
  if (2 < (byte)(puVar2[1] - 0x20)) {
    if (3 < rtw_drv_log_level) {
      uVar1 = rtw_hal_read_rfreg(param_1,param_2,0x55,0xffffffff);
      printk("%s%sRTW: kfree gain_offset 0x55:0x%x ",&_LC0,&_LC0,uVar1);
      goto LAB_00047ecc;
    }
    switch(*puVar2) {
    case 6:
    case 10:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x11:
      goto switchD_00047f4a_caseD_6;
    default:
switchD_00047ed6_caseD_7:
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_rf.c",0x989);
      goto LAB_00047fc2;
    }
  }
  if (param_2 == 0) {
    if (rtw_drv_log_level < 4) {
      switch(*puVar2) {
      case 6:
      case 10:
      case 0xc:
      case 0xe:
      case 0xf:
      case 0x11:
        goto switchD_00047e8c_caseD_6;
      default:
        goto switchD_00047ed6_caseD_7;
      }
    }
    uVar1 = rtw_hal_read_rfreg(param_1,0,0x55,0xffffffff);
    printk("%s%sRTW: kfree gain_offset 0x55:0x%x ",&_LC0,&_LC0,uVar1);
    goto LAB_00047ecc;
  }
  if (param_2 == 1) {
    if (3 < rtw_drv_log_level) {
      uVar1 = rtw_hal_read_rfreg(param_1,0,0x65,0xffffffff);
      printk("%s%sRTW: kfree gain_offset 0x65:0x%x ",&_LC0,&_LC0,uVar1);
      iVar3 = 0;
      goto LAB_00047ecc;
    }
    switch(*puVar2) {
    case 6:
    case 10:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x11:
      iVar3 = 0;
      break;
    default:
      iVar3 = 0;
      goto switchD_00047ed6_caseD_7;
    }
  }
  else {
    iVar3 = 0;
LAB_00047ecc:
    switch(**(undefined1 **)(param_1 + 0x14)) {
    case 6:
    case 10:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x11:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: \nkfree by PhyDM on the sw CH. path %d\n",&_LC0,&_LC0,param_2);
      }
      break;
    default:
      goto switchD_00047ed6_caseD_7;
    }
LAB_00047fc2:
    if (2 < (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x20U)) {
      param_2 = iVar3;
switchD_00047f4a_caseD_6:
      uVar1 = rtw_hal_read_rfreg(param_1,param_2,0x55,0xffffffff);
      goto LAB_00047fd8;
    }
    if (param_2 == 0) goto switchD_00047e8c_caseD_6;
    if (param_2 != 1) {
      uVar1 = 0;
      goto LAB_00047fd8;
    }
  }
  uVar1 = rtw_hal_read_rfreg(param_1,iVar3,0x65,0xffffffff);
LAB_00047fd8:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW:  after :0x%x\n",&_LC0,&_LC0,uVar1);
  }
  return;
switchD_00047e8c_caseD_6:
  uVar1 = rtw_hal_read_rfreg(param_1,iVar3,0x55,0xffffffff);
  goto LAB_00047fd8;
}
