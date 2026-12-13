// 功能：将调用转交给 phydm_modify_RA_PCR_threshold。
// 名称：halbtcoutsrc_phydm_modify_RA_PCR_threshold
// 地址：0xa6f52
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_phydm_modify_RA_PCR_threshold(int param_1)

{
  phydm_modify_RA_PCR_threshold(*(undefined4 *)(param_1 + 0x308));
  return;
}
