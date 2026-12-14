// 功能：实现 phy_get_txpwr_user_target：查询、读取或获取所需数据；调用 rtw_cfg80211_dev_get_total_txpwr_target_mbm、mb_of_ntx，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phy_get_txpwr_user_target
// 地址：0xa34d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phy_get_txpwr_user_target(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = rtw_cfg80211_dev_get_total_txpwr_target_mbm(iVar4);
  if (iVar2 == 0x7fff) {
    cVar1 = *(char *)(param_2 + 0x17);
  }
  else {
    iVar3 = mb_of_ntx(param_3 + '\x01');
    cVar1 = (char)((int)((uint)*(byte *)(param_2 + 0x18) *
                        ((iVar2 - *(short *)(iVar4 + 0xa48)) - iVar3)) / 100);
  }
  return (int)cVar1;
}
