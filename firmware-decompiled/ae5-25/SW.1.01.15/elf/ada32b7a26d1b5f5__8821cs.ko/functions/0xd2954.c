// 功能：功能未能确认；可见对 phydm_init_hw_info_by_rfe_type_8821c 的调用。
// 名称：phydm_init_hw_info_by_rfe
// 地址：0xd2954
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_init_hw_info_by_rfe(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x2000) != 0) {
    phydm_init_hw_info_by_rfe_type_8821c();
  }
  return;
}
