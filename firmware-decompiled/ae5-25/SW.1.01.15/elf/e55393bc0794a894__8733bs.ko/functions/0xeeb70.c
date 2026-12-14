// 功能：实现 phydm_set_pmac_tx_jgr3：设置、写入或发送数据；调用 phydm_is_cck_rate、phydm_is_ofdm_rate、phydm_is_ht_rate、phydm_is_vht_rate、phydm_stop_pmac_tx_jgr3，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_pmac_tx_jgr3
// 地址：0xeeb70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_pmac_tx_jgr3(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  uVar1 = phydm_is_cck_rate(param_1,param_2[1],param_3,param_4,param_4);
  *(undefined1 *)(param_1 + 0x63f4) = uVar1;
  uVar1 = phydm_is_ofdm_rate(param_1,param_2[1]);
  *(undefined1 *)(param_1 + 0x63f5) = uVar1;
  uVar1 = phydm_is_ht_rate(param_1,param_2[1]);
  *(undefined1 *)(param_1 + 0x63f6) = uVar1;
  uVar1 = phydm_is_vht_rate(param_1,param_2[1]);
  *(undefined1 *)(param_1 + 0x63f7) = uVar1;
  *(char *)(param_1 + 0x63fa) = (char)param_3;
  if ((*param_2 & 1) == 0) {
    phydm_stop_pmac_tx_jgr3(param_1,param_2);
  }
  else {
    phydm_set_mode_jgr3(param_1,param_2,(*param_2 & 0xf) >> 1);
    if (*(char *)(param_1 + 0x63f4) == '\0') {
      phydm_set_sig_jgr3(param_1,param_2);
    }
    else {
      phydm_set_cck_preamble_hdr_jgr3(param_1,param_2);
    }
    phydm_set_mac_phy_txinfo_jgr3(param_1,param_2);
    phydm_set_pmac_txon_jgr3(param_1,param_2);
  }
  return;
}
