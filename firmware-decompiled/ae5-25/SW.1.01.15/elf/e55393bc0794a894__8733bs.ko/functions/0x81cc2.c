// 功能：实现 rtw_cfg80211_update_wiphy_max_txpower：设置、写入或发送数据；调用 phy_get_txpwr_by_rate_total_max_mbm，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_cfg80211_update_wiphy_max_txpower
// 地址：0x81cc2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_update_wiphy_max_txpower(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (((((*(byte *)(param_1 + 0x2a82) & 0xb) != 0) &&
       (piVar4 = *(int **)(param_2 + 0xc4), piVar4 != (int *)0x0)) &&
      (iVar1 = phy_get_txpwr_by_rate_total_max_mbm(param_1,0,1), iVar1 != 0x7fff)) &&
     (0 < piVar4[3])) {
    iVar3 = 0;
    iVar2 = 0;
    do {
      *(int *)(*piVar4 + iVar3 + 0x10) = (int)(short)(iVar1 / 100);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x34;
    } while (iVar2 < piVar4[3]);
  }
  if ((((*(byte *)(param_1 + 0x2a82) & 0x54) != 0) &&
      (piVar4 = *(int **)(param_2 + 200), piVar4 != (int *)0x0)) &&
     ((iVar1 = phy_get_txpwr_by_rate_total_max_mbm(param_1,1,1), iVar1 != 0x7fff && (0 < piVar4[3]))
     )) {
    iVar3 = 0;
    iVar2 = 0;
    do {
      *(int *)(*piVar4 + iVar3 + 0x10) = (int)(short)(iVar1 / 100);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x34;
    } while (iVar2 < piVar4[3]);
  }
  return;
}
