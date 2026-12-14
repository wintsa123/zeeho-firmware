// 功能：实现 rtl8733b_phy_init：初始化、分配或创建对象并建立所需关联；调用 rtw_halmac_phy_power_switch、config_phydm_parameter_init_8733b、phy_ConfigBBWithParaFile、odm_config_bb_with_header_file、rtw_phydm_set_crystal_cap，使用字符串 "PHY_REG.txt"，并访问全局量 LAB_000ae0ce，根据条件分支处理。
// 名称：rtl8733b_phy_init
// 地址：0xadede
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_phy_init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  int iVar7;

  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x44f0);
  *(undefined4 *)(iVar5 + 0x3de4) = 0x870;
  *(undefined4 *)(iVar5 + 0x3e00) = 0x870;
  *(undefined4 *)(iVar5 + 0x3de8) = 0x860;
  *(undefined4 *)(iVar5 + 0x3e04) = 0x864;
  *(undefined4 *)(iVar5 + 0x3dec) = 0x860;
  *(undefined4 *)(iVar5 + 0x3e08) = 0x864;
  *(undefined4 *)(iVar5 + 0x3df0) = 0xc90;
  *(undefined4 *)(iVar5 + 0x3e0c) = 0xe90;
  *(undefined4 *)(iVar5 + 0x3df4) = 0x8b0;
  *(undefined4 *)(iVar5 + 0x3e10) = 0x8b0;
  *(undefined4 *)(iVar5 + 0x3df8) = 0xd08;
  *(undefined4 *)(iVar5 + 0x3e14) = 0xd48;
  *(undefined4 *)(iVar5 + 0x3dfc) = 0xd04;
  *(undefined4 *)(iVar5 + 0x3e18) = 0xd44;
  iVar2 = rtw_halmac_phy_power_switch(uVar1,1);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = config_phydm_parameter_init_8733b(iVar5 + 0x3e98,0);
  if (iVar2 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x44f0);
  iVar2 = phy_ConfigBBWithParaFile(param_1,"PHY_REG.txt",0);
  if ((iVar2 == 1) || (iVar2 = odm_config_bb_with_header_file(iVar7 + 0x3e98,0), iVar2 == 0)) {
    iVar2 = phy_ConfigBBWithParaFile(param_1,"AGC_TAB.txt",1);
    if ((iVar2 == 1) || (iVar2 = odm_config_bb_with_header_file(iVar7 + 0x3e98,1), iVar2 == 0)) {
      iVar2 = rtw_phydm_set_crystal_cap(param_1,*(undefined1 *)(iVar7 + 0x3dc5));
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x44f0);
        iVar7 = iVar2 + 0x3e98;
        halrf_config_rfk_with_header_file(iVar7,7);
        if (*(char *)(iVar2 + 0x123e6) != '\0') {
          bVar6 = 0;
          do {
            if (bVar6 == 0) {
              pcVar4 = "RadioA.txt";
              uVar1 = 0;
LAB_000ae0ce:
              iVar3 = PHY_ConfigRFWithParaFile(param_1,pcVar4,uVar1);
              if ((iVar3 != 1) &&
                 (iVar3 = odm_config_rf_with_header_file(iVar7,0,uVar1), iVar3 != 0)) {
                return 0;
              }
            }
            else {
              if (bVar6 == 1) {
                pcVar4 = "RadioB.txt";
                uVar1 = 1;
                goto LAB_000ae0ce;
              }
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s: [WARN] Unknown path=%d, skip!\n",&_LC1,&_LC1,"_init_rf_reg",
                       bVar6);
              }
            }
            bVar6 = bVar6 + 1;
          } while (bVar6 < *(byte *)(iVar2 + 0x123e6));
        }
        iVar2 = PHY_ConfigRFWithTxPwrTrackParaFile(param_1,"TxPowerTrack.txt");
        if ((iVar2 == 1) || (iVar2 = odm_config_rf_with_tx_pwr_track_header_file(iVar7), iVar2 == 0)
           ) {
          uVar1 = config_phydm_parameter_init_8733b(iVar5 + 0x3e98,1);
          return uVar1;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: Write PwrTrack Table Fail!\n",&_LC1,&_LC1,"_init_rf_reg");
        }
        return 0;
      }
      goto LAB_000ae030;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: Write AGC Table Fail!\n",&_LC1,&_LC1,"_init_bb_reg");
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: Write BB Reg Fail!!",&_LC1,&_LC1,"_init_bb_reg");
  }
  iVar2 = rtw_phydm_set_crystal_cap(param_1,*(undefined1 *)(iVar7 + 0x3dc5));
  if (iVar2 != 0) {
    return 0;
  }
LAB_000ae030:
  if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR Init crystal_cap failed\n",&_LC1,&_LC1);
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_phy.c",0x9a);
  return 0;
}
