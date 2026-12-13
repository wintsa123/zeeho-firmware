// 功能：功能未能确认；可见对 odm_get_bb_reg、odm_set_bb_reg 的调用。
// 名称：phydm_igi_toggle_8821c
// 地址：0xf82dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_igi_toggle_8821c
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = odm_get_bb_reg(param_1,0xc50,0x7f,param_4,param_4);
  odm_set_bb_reg(param_1,0xc50,0x7f,iVar1 + -2);
  odm_set_bb_reg(param_1,0xc50,0x7f,iVar1);
  return;
}
