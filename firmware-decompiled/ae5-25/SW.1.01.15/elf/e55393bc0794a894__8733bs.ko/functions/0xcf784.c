// 功能：实现 phydm_rx_physts_jgr3：处理相关业务逻辑；调用 phydm_get_physts_0_jgr3、phydm_get_physts_ofdm_cmn_jgr3、phydm_get_physts_1_others_jgr3、phydm_get_physts_4_others_jgr3、phydm_get_physts_6_jgr3，按多分支选择处理路径，读写参数对象字段。
// 名称：phydm_rx_physts_jgr3
// 地址：0xcf784
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_physts_jgr3(int param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) || (3 < *param_3)) {
    switch(*param_2 & 0xf) {
    case 0:
      phydm_get_physts_0_jgr3(param_1,param_2,param_3,param_4);
      break;
    case 1:
      phydm_get_physts_ofdm_cmn_jgr3(param_1,param_2,param_3,param_4);
      phydm_get_physts_1_others_jgr3(param_1,param_2,param_3,param_4);
      break;
    case 2:
    case 3:
      phydm_get_physts_ofdm_cmn_jgr3(param_1,param_2,param_3,param_4);
      break;
    case 4:
      phydm_get_physts_ofdm_cmn_jgr3(param_1,param_2,param_3,param_4);
      phydm_get_physts_4_others_jgr3(param_1,param_2,param_3,param_4);
      break;
    case 5:
      phydm_get_physts_ofdm_cmn_jgr3(param_1,param_2,param_3,param_4);
      break;
    case 6:
      goto switchD_000cf7a6_caseD_6;
    }
  }
  else {
switchD_000cf7a6_caseD_6:
    phydm_get_physts_6_jgr3(param_1,param_2,param_3,param_4,param_4);
  }
  phydm_print_phystat_jgr3(param_1,param_2,param_3,param_4);
  return;
}
