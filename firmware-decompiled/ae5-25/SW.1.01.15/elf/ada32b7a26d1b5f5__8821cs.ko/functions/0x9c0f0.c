// 功能：检查 phy_efuse_tx_power_info_valid。
// 名称：check_phy_efuse_tx_power_info_valid
// 地址：0x9c0f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint check_phy_efuse_tx_power_info_valid(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_2c;

  iVar5 = *(int *)(param_1 + 0x4558);
  uVar4 = (uint)*(byte *)((int)&DAT_0001041c + iVar5);
  if ((*(char *)(param_1 + 0x3ff0) == '\0') || (iVar1 = rtw_mp_mode_check(), iVar1 == 0)) {
    uVar3 = 0;
    local_2c = 0;
    uVar6 = 0;
    do {
      if ((int)uVar3 < (int)(*(byte *)(iVar5 + 0x1040d) & 0xf)) {
        pcVar2 = (char *)(uVar4 + 0x373 + iVar5);
        iVar1 = 0;
        do {
          pcVar2 = pcVar2 + 1;
          if (*pcVar2 == -1) {
            iVar1 = iVar1 + 1;
          }
        } while (pcVar2 != (char *)(iVar5 + 0x37e + uVar4));
        if (iVar1 == 0) {
          uVar6 = uVar6 | 1 << (uVar3 & 0xff) & 0xffU;
        }
        else {
          if (iVar1 == 0xb) {
            iVar1 = 0;
          }
          else {
            iVar1 = 0xff;
          }
          if (iVar1 == 0xff) {
            return 0;
          }
        }
        if ((int)uVar3 < (int)(uint)(*(byte *)(iVar5 + 0x1040d) >> 4)) goto LAB_0009c1b6;
      }
      else {
        if ((int)(uint)(*(byte *)(iVar5 + 0x1040d) >> 4) <= (int)uVar3) break;
LAB_0009c1b6:
        uVar7 = uVar4 + 0x12 & 0xffff;
        pcVar2 = (char *)(uVar7 + 0x373 + iVar5);
        iVar1 = 0;
        do {
          pcVar2 = pcVar2 + 1;
          if (*pcVar2 == -1) {
            iVar1 = iVar1 + 1;
          }
        } while (pcVar2 != (char *)(uVar7 + iVar5 + 0x381));
        if (iVar1 == 0) {
          local_2c = local_2c | 1 << (uVar3 & 0xff) & 0xffU;
        }
        else {
          if (iVar1 == 0xe) {
            iVar1 = 0;
          }
          else {
            iVar1 = 0xff;
          }
          if (iVar1 == 0xff) {
            return 0;
          }
        }
      }
      uVar4 = uVar4 + 0x2a & 0xffff;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    uVar4 = hal_chk_band_cap(param_1,1);
    if (uVar6 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar4 & 1;
    }
    uVar3 = 1;
    if (uVar4 == 0) {
      uVar3 = hal_chk_band_cap(param_1,2);
      if (local_2c == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 & 1;
      }
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar3 = 0;
  }
  else {
    printk("%s%sRTW: %s: To use efuse_update_file !!!\n",&_LC0,&_LC0,
           "check_phy_efuse_tx_power_info_valid");
    uVar3 = 0;
  }
  return uVar3;
}
