// 功能：内部函数：作为内部辅助例程执行数据处理；调用 phy_get_rate_idx_of_txpwr_by_rate、printk，使用字符串 "%s%sRTW: Invalid RateIndex %d in %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009f1c4
// 地址：0x9f1c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_0009f1c4(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  uVar1 = phy_get_rate_idx_of_txpwr_by_rate(param_4);
  if (param_2 < 2) {
    if (param_3 < 4) {
      if (uVar1 < 0x54) {
        iVar2 = (int)*(char *)(uVar1 + param_3 * 0x54 + param_2 * 0x150 + iVar2 + 0x3dad);
      }
      else if (rtw_drv_log_level < 4) {
        iVar2 = 0;
      }
      else {
        printk("%s%sRTW: Invalid RateIndex %d in %s\n",&_LC0,&_LC0,uVar1,"_phy_get_txpwr_by_rate");
        iVar2 = 0;
      }
    }
    else if (rtw_drv_log_level < 4) {
      iVar2 = 0;
    }
    else {
      printk("%s%sRTW: Invalid RfPath %d in %s\n",&_LC0,&_LC0,param_3,"_phy_get_txpwr_by_rate");
      iVar2 = 0;
    }
  }
  else if (rtw_drv_log_level < 4) {
    iVar2 = 0;
  }
  else {
    printk("%s%sRTW: Invalid band %d in %s\n",&_LC0,&_LC0,param_2,"_phy_get_txpwr_by_rate");
    iVar2 = 0;
  }
  return iVar2;
}
