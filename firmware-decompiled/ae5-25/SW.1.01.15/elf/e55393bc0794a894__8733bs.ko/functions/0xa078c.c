// 功能：功能未能确认；可见对 PHY_InitTxPowerByRate、phy_ConfigBBWithPgParaFile 的调用。
// 名称：phy_load_tx_power_by_rate
// 地址：0xa078c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phy_load_tx_power_by_rate(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0x44f0);
  *(byte *)(iVar2 + 0x3dc4) = *(byte *)(iVar2 + 0x3dc4) & 0xfe;
  PHY_InitTxPowerByRate();
  *(byte *)(iVar2 + 0x3dc4) = *(byte *)(iVar2 + 0x3dc4) & 0xfb;
  if ((param_2 == 0) || (iVar1 = phy_ConfigBBWithPgParaFile(param_1,"PHY_REG_PG.txt"), iVar1 != 1))
  {
    iVar1 = odm_config_bb_with_header_file(iVar2 + 0x3e98,4);
    if (iVar1 != 0) {
      if (rtw_drv_log_level < 2) {
        return false;
      }
      printk("%s%sRTW: ERROR %s():Read Tx power by rate fail\n",&_LC0,&_LC0,
             "phy_load_tx_power_by_rate",param_4);
      return false;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: default power by rate loaded\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
    *(byte *)(iVar2 + 0x3dc4) = *(byte *)(iVar2 + 0x3dc4) & 0xfd;
  }
  else {
    *(byte *)(iVar2 + 0x3dc4) = *(byte *)(iVar2 + 0x3dc4) | 2;
  }
  bVar3 = *(int *)(iVar2 + 0x3ea4) == 1;
  if (bVar3) {
    PHY_TxPowerByRateConfiguration(param_1);
    *(byte *)(iVar2 + 0x3dc4) = *(byte *)(iVar2 + 0x3dc4) | 1;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x107a);
  }
  return bVar3;
}
