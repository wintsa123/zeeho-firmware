// 功能：将调用转交给 halrf_segment_iqk_trigger。
// 名称：rtw_phydm_iqk_trigger_dbg
// 地址：0xa63ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_iqk_trigger_dbg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  halrf_segment_iqk_trigger(*(int *)(param_1 + 0x4558) + 0x4178,param_3,param_4,param_4,param_4);
  return;
}
