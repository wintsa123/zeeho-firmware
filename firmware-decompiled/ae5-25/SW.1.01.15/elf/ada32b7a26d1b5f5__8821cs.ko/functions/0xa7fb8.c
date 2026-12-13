// 功能：将调用转交给 phydm_set_crystal_cap_reg。
// 名称：rtw_phydm_set_crystal_cap
// 地址：0xa7fb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_set_crystal_cap(int param_1)

{
  phydm_set_crystal_cap_reg(*(int *)(param_1 + 0x4558) + 0x4178);
  return;
}
