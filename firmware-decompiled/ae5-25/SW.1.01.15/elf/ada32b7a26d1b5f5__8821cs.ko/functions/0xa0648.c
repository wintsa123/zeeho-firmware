// 功能：实现 phy_set_tx_power_level_by_path：设置、写入或发送数据；调用 phy_check_under_survey_ch、phy_set_tx_power_index_by_rate_section，根据条件分支处理，读写参数对象字段。
// 名称：phy_set_tx_power_level_by_path
// 地址：0xa0648
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_set_tx_power_level_by_path(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar2 = phy_check_under_survey_ch();
  if (*(int *)(iVar3 + 0x44) == 0) {
    phy_set_tx_power_index_by_rate_section(param_1,param_3,param_2);
  }
  phy_set_tx_power_index_by_rate_section(param_1,param_3,param_2,1);
  if (iVar2 == 0) {
    phy_set_tx_power_index_by_rate_section(param_1,param_3,param_2,2);
    cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
    if (((byte)(cVar1 - 6U) < 6) || ((byte)(cVar1 - 0xfU) < 3)) {
      phy_set_tx_power_index_by_rate_section(param_1,param_3,param_2,6);
    }
    if (1 < *(byte *)(iVar3 + 0x33d)) {
      phy_set_tx_power_index_by_rate_section(param_1,param_3,param_2,3);
      cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
      if ((((byte)(cVar1 - 6U) < 6) || ((byte)(cVar1 - 0xfU) < 3)) &&
         (phy_set_tx_power_index_by_rate_section(param_1,param_3,param_2,7),
         (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0xfU) < 3)) {
        phy_set_tx_power_index_by_rate_section(param_1,param_3,param_2,4);
        phy_set_tx_power_index_by_rate_section(param_1,param_3,param_2,8);
      }
    }
  }
  return;
}
