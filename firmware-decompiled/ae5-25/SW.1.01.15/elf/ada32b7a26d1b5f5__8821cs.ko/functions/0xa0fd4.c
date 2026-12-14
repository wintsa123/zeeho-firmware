// 功能：实现 phy_get_txpwr_by_rate_total_mbm：查询、读取或获取所需数据；调用 phy_get_current_tx_num、phy_get_capable_tx_num、phy_get_txpwr_by_rate_single_mbm、mb_of_ntx，根据条件分支处理。
// 名称：phy_get_txpwr_by_rate_total_mbm
// 地址：0xa0fd4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int phy_get_txpwr_by_rate_total_mbm
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              char param_5,undefined1 param_6)

{
  char cVar1;
  short sVar2;
  int iVar3;

  if (param_5 == '\0') {
    cVar1 = phy_get_current_tx_num(param_1,param_4);
  }
  else {
    cVar1 = phy_get_capable_tx_num(param_1,param_4);
  }
  iVar3 = phy_get_txpwr_by_rate_single_mbm(param_1,param_2,0,param_3,param_4,param_6);
  if (iVar3 != 0x7fff) {
    sVar2 = mb_of_ntx(cVar1 + '\x01');
    iVar3 = (int)(short)((short)iVar3 + sVar2);
  }
  return iVar3;
}
