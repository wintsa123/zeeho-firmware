// 功能：功能未能确认；可见对 odm_get_bb_reg、odm_set_bb_reg 的调用。
// 名称：phydm_igi_toggle_8733b
// 地址：0xfdc72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_igi_toggle_8733b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = odm_get_bb_reg(param_1,0x1d70,0x7f,param_4,param_4);
  if (iVar1 != 2) {
    odm_set_bb_reg(param_1,0x1d70,0x7f,iVar1 + -2);
  }
  odm_set_bb_reg(param_1,0x1d70,0x7f,iVar1);
  return;
}
