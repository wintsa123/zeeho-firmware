// 功能：功能未能确认；可见对 phydm_chk_pkg_set_valid_8733b 的调用。
// 名称：phydm_chk_bb_rf_pkg_set_valid
// 地址：0xd08a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_chk_bb_rf_pkg_set_valid
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    phydm_chk_pkg_set_valid_8733b(param_1,0x26,0x19,0x1000000,param_4);
  }
  return;
}
