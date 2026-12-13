// 功能：功能未能确认；可见对 printk、PHY_StoreTxPowerByRateNew 的调用。
// 名称：phy_store_tx_power_by_rate
// 地址：0x9d7f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_store_tx_power_by_rate(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x3ea8) == '\0') {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Invalid PHY_REG_PG.txt version %d\n",&_LC0,&_LC0,0);
    }
  }
  else {
    PHY_StoreTxPowerByRateNew();
  }
  return;
}
