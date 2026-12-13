// 功能：将调用转交给 halrf_iqk_trigger。
// 名称：rtw_phydm_iqk_trigger_dbg
// 地址：0xa4392
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_iqk_trigger_dbg(int param_1)

{
  halrf_iqk_trigger(*(int *)(param_1 + 0x44f0) + 0x3e98);
  return;
}
