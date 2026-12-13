// 功能：功能未能确认；可见对 phydm_cmn_info_query 的调用。
// 名称：rtw_phydm_get_min_rssi
// 地址：0xa4b04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_phydm_get_min_rssi(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  cVar1 = phydm_cmn_info_query(*(int *)(param_1 + 0x44f0) + 0x3e98,0x15,param_3,0x44f0,param_4);
  return (int)cVar1;
}
