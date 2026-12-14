// 功能：实现 phy_get_txpwr_by_rate：查询、读取或获取所需数据；调用 phy_is_tx_power_by_rate_needed、phy_get_target_txpwr、FUN_0009f1c4，根据条件分支处理。
// 名称：phy_get_txpwr_by_rate
// 地址：0xa0f5e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int phy_get_txpwr_by_rate
              (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar2 = phy_is_tx_power_by_rate_needed();
  if (iVar2 == 0) {
    cVar1 = phy_get_target_txpwr(param_1,param_2 & 0xff,param_3 & 0xff,param_4);
    iVar2 = (int)cVar1;
  }
  else {
    iVar2 = FUN_0009f1c4(param_1,param_2,param_3,param_5,uVar3);
  }
  return iVar2;
}
