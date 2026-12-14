// 功能：实现 rtw_phydm_iqk_trigger_all：处理相关业务逻辑；调用 halrf_cmn_info_set、halrf_segment_iqk_trigger，读写参数对象字段。
// 名称：rtw_phydm_iqk_trigger_all
// 地址：0xa6398
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_iqk_trigger_all(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558) + 0x4178;
  halrf_cmn_info_set(iVar1,3,0,0);
  halrf_cmn_info_set(iVar1,4,0,0);
  halrf_segment_iqk_trigger(iVar1,1,0);
  return;
}
