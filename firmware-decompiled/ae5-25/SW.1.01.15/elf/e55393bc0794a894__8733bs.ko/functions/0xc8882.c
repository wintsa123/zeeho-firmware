// 功能：实现 phydm_get_phy_statistic：查询、读取或获取所需数据；调用 phydm_rx_avg_phy_rate、phydm_get_rx_stream_num、phydm_rx_utility、printk、phydm_rx_rate_distribution，使用字符串 "%s%sRTW: [PHYDM] Avg_rx_rate = %d, rx_utility…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_phy_statistic
// 地址：0xc8882
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_phy_statistic(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort *puVar5;

  puVar5 = *(ushort **)(param_1 + (*(int *)(param_1 + 0x119c) + 0x4b0) * 4);
  uVar1 = phydm_rx_avg_phy_rate();
  if (puVar5 == (ushort *)0x0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *(byte *)(param_1 + 0x1198) & 1;
  }
  uVar2 = 0;
  if ((bVar4 != 0) && (uVar2 = *puVar5 & 1, (*puVar5 & 1) != 0)) {
    uVar3 = phydm_get_rx_stream_num(param_1,*(undefined4 *)(puVar5 + 10));
    uVar2 = phydm_rx_utility(param_1,uVar1,uVar3,*(undefined4 *)(puVar5 + 2));
  }
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Avg_rx_rate = %d, rx_utility=( %d / 1000 )\n",&_LC0,&_LC0,uVar1,uVar2);
  }
  phydm_rx_rate_distribution(param_1);
  phydm_reset_rx_rate_distribution(param_1);
  phydm_show_phy_hitogram(param_1);
  phydm_get_avg_phystatus_val(param_1);
  phydm_reset_phystatus_statistic(param_1);
  return;
}
