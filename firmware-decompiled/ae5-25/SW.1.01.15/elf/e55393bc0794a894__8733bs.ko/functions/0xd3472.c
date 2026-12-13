// 功能：功能未能确认；可见对 phydm_get_igi_reg_val、phydm_get_igi_reg_val_jgr3 的调用。
// 名称：phydm_get_igi
// 地址：0xd3472
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_igi(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    phydm_get_igi_reg_val();
  }
  else {
    phydm_get_igi_reg_val_jgr3();
  }
  return;
}
