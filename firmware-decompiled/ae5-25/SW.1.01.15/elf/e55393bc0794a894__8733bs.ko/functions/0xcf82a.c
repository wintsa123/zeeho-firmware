// 功能：实现 odm_phy_status_query：查询、读取或获取所需数据；调用 phydm_rate_to_num_ss、phydm_reset_phy_info、phydm_rx_physts_1st_type、phydm_process_rssi_for_dm、phydm_rx_physts_jgr3，使用字符串 "%s%sRTW: [PHYDM] SKIP parsing, rssi = 0 "，根据条件分支处理，包含循环遍历。
// 名称：odm_phy_status_query
// 地址：0xcf82a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_phy_status_query(int param_1,undefined1 *param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar6;
  char *pcVar5;
  bool bVar7;

  bVar3 = *param_4;
  param_4[2] = param_4[2] & 0xfe | bVar3 < 4;
  bVar1 = phydm_rate_to_num_ss(param_1,bVar3);
  param_4[2] = param_4[2] & 0xf1 | (bVar1 & 7) << 1;
  *(byte *)(param_1 + 0x11e8) = bVar1 & 7;
  if ((param_4[2] & 1) == 0) {
    iVar2 = 0x25b4;
  }
  else {
    iVar2 = 0x25b0;
  }
  *(int *)(param_1 + iVar2) = *(int *)(param_1 + iVar2) + 1;
  phydm_reset_phy_info(param_1,param_2);
  uVar4 = *(uint *)(param_1 + 0x50);
  if ((uVar4 & 0x334c000) == 0) {
    if (((uVar4 & 0xcb3880) == 0) && ((uVar4 & 0x820e6) != 0)) {
      phydm_rx_physts_1st_type(param_1,param_2,param_3,param_4);
      phydm_process_rssi_for_dm(param_1,param_2,param_4);
    }
  }
  else {
    phydm_rx_physts_jgr3(param_1,param_3,param_4,param_2);
    if ((((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) && ((param_4[2] & 1) == 0)) &&
       (*(char *)(param_1 + 0x90) != '\0')) {
      pcVar6 = param_2 + 3;
      do {
        pcVar5 = pcVar6 + 1;
        if (*pcVar6 == '\0') {
          if (((*(uint *)(param_1 + 0x28) & 0x100000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] SKIP parsing, rssi = 0\n",&_LC1,&_LC1);
          }
          *param_2 = 0;
          return;
        }
        pcVar6 = pcVar5;
      } while (pcVar5 != param_2 + (byte)(*(char *)(param_1 + 0x90) - 1) + 4);
    }
    phydm_process_dm_rssi_jgr3(param_1,param_2,param_4);
  }
  param_2[0x23] = param_2[1];
  if (((param_4[2] & 0x10) != 0) || (**(char **)(param_1 + 0x1170) != '\0')) {
    *(byte *)(param_1 + 0x11e2) = param_4[1];
    *(byte *)(param_1 + 0x11e7) = bVar3;
    *(undefined1 *)(param_1 + 0x11ad) = param_2[3];
    *(undefined1 *)(param_1 + 0x11ae) = param_2[4];
    *(undefined1 *)(param_1 + 0x11af) = param_2[5];
    uVar4 = (uint)(byte)param_2[6];
    *(undefined1 *)(param_1 + 0x11b0) = param_2[6];
    if ((byte)(bVar3 - 4) < 8) {
      *(byte *)(param_1 + 0x11b4) = param_2[0x31] & 0xf;
    }
    else {
      bVar3 = param_2[0x30] & 0x1c;
      if ((param_2[0x30] & 0x1c) == 0) {
        *(byte *)(param_1 + 0x11b3) = param_2[0x31] & 0xf;
      }
      else if (bVar3 == 4) {
        *(byte *)(param_1 + 0x11b2) = param_2[0x31] & 0xf;
      }
      else {
        bVar7 = bVar3 == 8;
        if (bVar7) {
          bVar3 = param_2[0x31] & 0xf;
          uVar4 = 0x11b1;
        }
        if (bVar7) {
          *(byte *)(param_1 + uVar4) = bVar3;
        }
      }
    }
    phydm_avg_rssi_evm_snr(param_1,param_2,param_4);
    phydm_rx_statistic_cal(param_1,param_2,param_3,param_4);
  }
  *param_2 = 1;
  return;
}
