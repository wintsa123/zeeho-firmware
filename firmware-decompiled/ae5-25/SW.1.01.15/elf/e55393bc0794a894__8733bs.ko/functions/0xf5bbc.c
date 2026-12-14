// 功能：实现 phydm_set_kfree_to_rf_8814a：设置、写入或发送数据；调用 odm_set_rf_reg、printk、phy_ConfigKFree8814A，使用字符串 "%s%sRTW: [RF] phy_ConfigKFree8814A(): RF_0x55…"，按多分支选择处理路径，读写参数对象字段。
// 名称：phydm_set_kfree_to_rf_8814a
// 地址：0xf5bbc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_kfree_to_rf_8814a(int param_1,int param_2,uint param_3)

{
  bool bVar1;

  bVar1 = (param_3 & 1) != 0;
  if (bVar1) {
    param_3 = param_3 - 1 & 0xff;
  }
  odm_set_rf_reg(param_1,param_2,0x55,0x80000,bVar1);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] phy_ConfigKFree8814A(): RF_0x55[19]= %d\n",&_LC1,&_LC1,bVar1);
  }
  switch(param_3) {
  case 0:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,0);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,0);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 0;
    break;
  case 2:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,1);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,0);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 0;
    break;
  case 4:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,0);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,1);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 1;
    break;
  case 6:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,1);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,1);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 1;
    break;
  case 8:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,0);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,2);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 2;
    break;
  case 10:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,1);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,2);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 2;
    break;
  case 0xc:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,0);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,3);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 3;
    break;
  case 0xe:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,1);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,3);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 3;
    break;
  case 0x10:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,0);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,4);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 4;
    break;
  case 0x12:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,1);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,4);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 4;
    break;
  case 0x14:
    odm_set_rf_reg(param_1,param_2,0x55,0x4000,0);
    odm_set_rf_reg(param_1,param_2,0x55,0x38000,5);
    *(undefined1 *)(param_1 + param_2 + 0x5791) = 5;
  }
  if (bVar1) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] phy_ConfigKFree8814A(): kfree_offset = %d\n",&_LC1,&_LC1,
             (int)*(char *)(param_1 + param_2 + 0x5791));
    }
  }
  else {
    param_2 = param_1 + 0x3328 + param_2;
    *(char *)(param_2 + 0x2469) = -*(char *)(param_2 + 0x2469);
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] phy_ConfigKFree8814A(): kfree_offset = %d\n",&_LC1,&_LC1);
    }
  }
  return;
}
