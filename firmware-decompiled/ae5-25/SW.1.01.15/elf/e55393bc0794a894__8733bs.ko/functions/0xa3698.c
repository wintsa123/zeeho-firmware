// 功能：实现 phy_get_txpwr_target：查询、读取或获取所需数据；调用 phy_get_txpwr_user_target、phy_get_txpwr_by_rate、rtw_btcoex_query_reduced_wl_pwr_lvl、rtw_hal_get_txpwr_target_extra_bias、phy_get_txpwr_regd_lmt，根据条件分支处理，读写参数对象字段。
// 名称：phy_get_txpwr_target
// 地址：0xa3698
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_get_txpwr_target
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 param_5,
               undefined4 param_6,int param_7,undefined1 param_8,undefined1 param_9,char param_10,
               int param_11)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_48;
  char local_34;
  char local_2c;

  iVar7 = *(int *)(param_1 + 0x44f0);
  uVar10 = (uint)(char)rtw_dm_ra_mask_wk_cmd[iVar7 + 7];
  local_48 = uVar10;
  if (((param_7 == 0) || (0x16 < param_4)) || ((0x400814U >> (param_4 & 0xff) & 1) == 0)) {
    iVar9 = iVar7 + 0x123d8;
    if (param_10 == '\0') {
      local_48 = phy_get_txpwr_user_target(param_1,iVar9,param_5);
      if (local_48 == (byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7]) {
        uVar10 = phy_get_txpwr_by_rate(param_1,param_7,param_2,param_3,param_4);
        if (uVar10 == (byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7]) {
          uVar10 = 0;
        }
        local_2c = (char)uVar10;
        if (*(char *)(iVar7 + 0x4a5) == '\x01') {
          cVar1 = rtw_btcoex_query_reduced_wl_pwr_lvl(param_1);
          cVar1 = -(*(char *)(iVar7 + 0x123f0) * cVar1);
        }
        else {
          cVar1 = '\0';
        }
        local_34 = rtw_hal_get_txpwr_target_extra_bias
                             (param_1,param_2,param_3,param_4,param_6,param_7,param_8);
        uVar3 = phy_get_txpwr_regd_lmt(param_1,iVar9,param_8,param_6,param_5);
        uVar4 = phy_get_txpwr_lmt_sub_chs
                          (param_1,0,param_7,param_6,param_2,param_4,param_5,param_8,param_9,0);
      }
      else {
        uVar3 = phy_get_txpwr_regd_lmt(param_1,iVar9,param_8,param_6,param_5);
        uVar4 = phy_get_txpwr_lmt_sub_chs
                          (param_1,0,param_7,param_6,param_2,param_4,param_5,param_8,param_9,0);
        local_34 = '\0';
        cVar1 = '\0';
        local_2c = '\0';
      }
      uVar10 = phy_get_txpwr_user_lmt(param_1,iVar9,param_5);
      cVar2 = phy_get_txpwr_tpc(param_1,iVar9);
    }
    else {
      uVar4 = phy_get_txpwr_by_rate(param_1,param_7,param_2,param_3,param_4);
      if (uVar4 == (byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7]) {
        uVar4 = 0;
      }
      local_2c = (char)uVar4;
      local_34 = rtw_hal_get_txpwr_target_extra_bias
                           (param_1,param_2,param_3,param_4,param_6,param_7,param_8);
      uVar3 = phy_get_txpwr_regd_lmt(param_1,iVar9,param_8,param_6,param_5);
      uVar4 = phy_get_txpwr_lmt_sub_chs
                        (param_1,0,param_7,param_6,param_2,param_4,param_5,param_8,param_9,param_10)
      ;
      cVar2 = '\0';
      cVar1 = '\0';
    }
  }
  else {
    cVar2 = '\0';
    local_34 = '\0';
    cVar1 = '\0';
    local_2c = '\0';
    uVar4 = uVar10;
    uVar3 = uVar10;
  }
  if (local_48 == (byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7]) {
    uVar8 = (int)(char)(local_2c + cVar1 + local_34);
  }
  else {
    uVar8 = local_48;
  }
  uVar5 = uVar4;
  if ((int)uVar3 <= (int)uVar4) {
    uVar5 = uVar3;
  }
  uVar6 = (int)(char)uVar5;
  if ((int)uVar10 <= (int)(char)uVar5) {
    uVar6 = uVar10;
  }
  uVar5 = (int)(char)uVar6;
  if ((int)uVar8 <= (int)(char)uVar6) {
    uVar5 = uVar8;
  }
  if (param_11 != 0) {
    *(char *)(param_11 + 1) = (char)uVar5 + cVar2;
    if (local_48 == (byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7]) {
      *(char *)(param_11 + 3) = local_2c;
      *(char *)(param_11 + 4) = cVar1;
      *(char *)(param_11 + 5) = local_34;
    }
    *(char *)(param_11 + 6) = (char)local_48;
    *(char *)(param_11 + 7) = (char)uVar3;
    *(char *)(param_11 + 8) = (char)uVar4;
    *(char *)(param_11 + 9) = (char)uVar10;
    *(char *)(param_11 + 10) = cVar2;
  }
  return;
}
