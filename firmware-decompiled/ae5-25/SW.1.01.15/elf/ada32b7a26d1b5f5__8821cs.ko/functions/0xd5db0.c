// 功能：功能未能确认；可见对 odm_get_bb_reg 的调用。
// 名称：phydm_get_igi_reg_val
// 地址：0xd5db0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
phydm_get_igi_reg_val(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  if (param_2 == 1) {
    uVar1 = odm_get_bb_reg(param_1,0xc50,0x7f,param_4,param_4);
    return uVar1;
  }
  return 0;
}
