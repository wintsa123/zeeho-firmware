// 功能：实现 rtw_phydm_read_efuse：查询、读取或获取所需数据；调用 phydm_get_thermal_trim_offset、phydm_get_power_trim_offset，读写参数对象字段。
// 名称：rtw_phydm_read_efuse
// 地址：0xa609c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_read_efuse(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0) + 0x3e98;
  phydm_get_thermal_trim_offset(iVar1);
  phydm_get_power_trim_offset(iVar1);
  return;
}
