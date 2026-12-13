// 功能：功能未能确认；可见对 odm_set_bb_reg、printk 的调用。
// 名称：phydm_chk_pkg_set_valid_8733b
// 地址：0xfdc26
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_chk_pkg_set_valid_8733b(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = param_2;
  if (2 < param_2) {
    uVar1 = param_3;
  }
  if (uVar1 < 3) {
    uVar1 = param_2;
    if (param_2 < 3) {
      uVar1 = param_3;
    }
    if (uVar1 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      odm_set_bb_reg(param_1,0x1c3c,3,0);
      printk("[Warning][%s] Pkg_ver{bb, rf}={%d, %d} disable all BB block\n",
             "phydm_chk_pkg_set_valid_8733b",param_2,param_3);
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
