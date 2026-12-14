// 功能：实现 _phy_query_rf_path_switch_8821c：查询、读取或获取所需数据；调用 ODM_delay_ms、query_phydm_current_ant_num_8821c，读写参数对象字段，返回处理结果。
// 名称：_phy_query_rf_path_switch_8821c
// 地址：0xfb510
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _phy_query_rf_path_switch_8821c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  ODM_delay_ms(300);
  iVar1 = query_phydm_current_ant_num_8821c(iVar1 + 0x4178);
  return iVar1 == 0;
}
