// 功能：内部函数：作为内部辅助例程执行数据处理；调用 phy_get_current_tx_num、phy_get_capable_tx_num、warn_slowpath_null、phy_get_txpwr_target、__aeabi_idiv，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_com_phy…"，并访问全局量 LAB_000a5b14，根据条件分支处理。
// 名称：FUN_000a59d6
// 地址：0xa59d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000a59d6(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                byte param_6,undefined1 param_7,char param_8,char param_9,char param_10,
                undefined1 *param_11)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  iVar10 = *(int *)(param_1 + 0x4558);
  iVar6 = *(int *)(param_1 + 0x14);
  if (param_9 == '\0') {
    uVar3 = phy_get_current_tx_num(param_1,param_4);
    uVar9 = uVar3;
  }
  else {
    uVar3 = phy_get_capable_tx_num(param_1,param_4);
    uVar9 = (uint)(byte)rates_by_sections[param_3 * 8];
    if (uVar3 < (byte)rates_by_sections[param_3 * 8]) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com_phycfg.c",0x1832);
      return 0;
    }
  }
  if ((int)uVar3 < (int)uVar9) {
    iVar7 = 0x7fff;
    if (param_11 == (undefined1 *)0x0) goto LAB_000a5b14;
LAB_000a5af6:
    *param_11 = (char)uVar9;
  }
  else {
    iVar7 = 0x7fff;
    uVar8 = 0;
    do {
      iVar4 = phy_get_txpwr_target
                        (param_1,param_2,param_3,param_4,uVar9,param_5,0xe < param_6,param_6,param_7
                         ,param_9,param_11);
      sVar2 = __aeabi_idiv(iVar4 * 100,*(undefined1 *)(iVar10 + 0x10418));
      if (param_8 != '\0') {
        sVar1 = mb_of_ntx(uVar9 + 1 & 0xff);
        sVar2 = sVar2 + sVar1;
      }
      if (param_10 != '\0') {
        sVar2 = sVar2 + *(short *)(iVar6 + 0xa50);
      }
      if (iVar7 == 0x7fff || iVar7 < sVar2) {
        iVar7 = (int)sVar2;
      }
      uVar5 = uVar8 + 1;
      uVar8 = uVar5 & 0xff;
    } while ((int)(uVar9 + (uVar5 & 0xff)) <= (int)uVar3);
    if (param_11 != (undefined1 *)0x0) goto LAB_000a5af6;
  }
  if (iVar7 != 0x7fff) {
    return iVar7;
  }
LAB_000a5b14:
  warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com_phycfg.c",0x1848);
  return 0;
}
