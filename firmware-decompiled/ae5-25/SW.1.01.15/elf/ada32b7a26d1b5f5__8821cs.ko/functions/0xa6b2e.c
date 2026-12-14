// 功能：实现 rtw_phydm_get_min_rssi：查询、读取或获取所需数据；调用 phydm_cmn_info_query，读写参数对象字段，返回处理结果。
// 名称：rtw_phydm_get_min_rssi
// 地址：0xa6b2e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_phydm_get_min_rssi(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  cVar1 = phydm_cmn_info_query(*(int *)(param_1 + 0x4558) + 0x4178,0x15,param_3,0x4558,param_4);
  return (int)cVar1;
}
