// 功能：实现 rtw_phydm_iqk_trigger_all：处理相关业务逻辑；调用 halrf_cmn_info_set、halrf_rf_k_connect_trigger，读写参数对象字段。
// 名称：rtw_phydm_iqk_trigger_all
// 地址：0xa436c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_iqk_trigger_all(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0) + 0x3e98;
  halrf_cmn_info_set(iVar1,3,0,0);
  halrf_rf_k_connect_trigger(iVar1,1,0);
  return;
}
