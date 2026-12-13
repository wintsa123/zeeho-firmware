// 功能：将调用转交给 halrf_lck_trigger。
// 名称：rtw_phydm_lck_trigger
// 地址：0xa43a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_lck_trigger(int param_1)

{
  halrf_lck_trigger(*(int *)(param_1 + 0x44f0) + 0x3e98);
  return;
}
