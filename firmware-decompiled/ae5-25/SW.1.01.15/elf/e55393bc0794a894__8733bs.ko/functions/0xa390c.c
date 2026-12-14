// 功能：内部函数：作为内部辅助例程执行数据处理；调用 phy_get_current_tx_num、phy_get_capable_tx_num、warn_slowpath_null、phy_get_txpwr_target、__aeabi_idiv，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phy…"，并访问全局量 LAB_000a3a50，根据条件分支处理。
// 名称：FUN_000a390c
// 地址：0xa390c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000a390c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                byte param_6,undefined1 param_7,char param_8,char param_9,char param_10,
                undefined1 *param_11)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  iVar7 = *(int *)(param_1 + 0x44f0);
  iVar3 = *(int *)(param_1 + 0x14);
  if (param_9 == '\0') {
    uVar4 = phy_get_current_tx_num(param_1,param_4);
    uVar10 = uVar4;
  }
  else {
    uVar4 = phy_get_capable_tx_num(param_1,param_4);
    uVar10 = (uint)(byte)rates_by_sections[param_3 * 8];
    if (uVar4 < (byte)rates_by_sections[param_3 * 8]) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x1832);
      return 0;
    }
  }
  if ((int)uVar4 < (int)uVar10) {
    iVar8 = 0x7fff;
    if (param_11 == (undefined1 *)0x0) goto LAB_000a3a50;
LAB_000a3a32:
    *param_11 = (char)uVar10;
  }
  else {
    iVar8 = 0x7fff;
    uVar9 = 0;
    do {
      iVar5 = phy_get_txpwr_target
                        (param_1,param_2,param_3,param_4,uVar10,param_5,0xe < param_6,param_6,
                         param_7,param_9,param_11);
      sVar2 = __aeabi_idiv(iVar5 * 100,*(undefined1 *)(iVar7 + 0x123f0));
      if (param_8 != '\0') {
        sVar1 = mb_of_ntx(uVar10 + 1 & 0xff);
        sVar2 = sVar2 + sVar1;
      }
      if (param_10 != '\0') {
        sVar2 = sVar2 + *(short *)(iVar3 + 0xa48);
      }
      if (iVar8 == 0x7fff || iVar8 < sVar2) {
        iVar8 = (int)sVar2;
      }
      uVar6 = uVar9 + 1;
      uVar9 = uVar6 & 0xff;
    } while ((int)(uVar10 + (uVar6 & 0xff)) <= (int)uVar4);
    if (param_11 != (undefined1 *)0x0) goto LAB_000a3a32;
  }
  if (iVar8 != 0x7fff) {
    return iVar8;
  }
LAB_000a3a50:
  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x1848);
  return 0;
}
