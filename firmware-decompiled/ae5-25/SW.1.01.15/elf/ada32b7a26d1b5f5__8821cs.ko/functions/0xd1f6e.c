// 功能：实现 phydm_rx_physts_2nd_type：处理相关业务逻辑；调用 phydm_get_phy_sts_type1、phydm_get_phy_sts_type2、phydm_get_phy_sts_type0、phydm_print_phy_sts_jgr2，根据条件分支处理，读写参数对象字段。
// 名称：phydm_rx_physts_2nd_type
// 地址：0xd1f6e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_physts_2nd_type(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = *param_2 & 0xf;
  if (bVar1 == 1) {
    phydm_get_phy_sts_type1();
  }
  else if (bVar1 == 2) {
    phydm_get_phy_sts_type2();
  }
  else if ((*param_2 & 0xf) == 0) {
    phydm_get_phy_sts_type0();
  }
  if ((*(uint *)(param_1 + 0x50) & 0x82080) != 0) {
    phydm_print_phy_sts_jgr2(param_1,param_2,param_3,param_4);
  }
  return;
}
