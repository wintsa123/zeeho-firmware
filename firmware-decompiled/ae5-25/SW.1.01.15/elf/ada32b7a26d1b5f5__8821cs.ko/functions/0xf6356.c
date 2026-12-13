// 功能：功能未能确认；可见对 phydm_clear_kfree_to_rf_8822b、phydm_clear_kfree_to_rf_8821c 的调用。
// 名称：phydm_clear_kfree_to_rf
// 地址：0xf6356
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clear_kfree_to_rf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) {
    phydm_clear_kfree_to_rf_8822b(param_1,param_2,1,*(uint *)(param_1 + 0x50),param_4);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x2000) != 0) {
    phydm_clear_kfree_to_rf_8821c(param_1,param_2,1);
  }
  return;
}
