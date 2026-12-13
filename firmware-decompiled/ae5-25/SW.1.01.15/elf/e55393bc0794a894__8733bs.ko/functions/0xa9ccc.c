// 功能：功能未能确认；可见对 halbtcoutsrc_LeaveLowPower、halbtcoutsrc_SetBtReg 的调用。
// 名称：hal_btcoex_btreg_write
// 地址：0xa9ccc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
hal_btcoex_btreg_write(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = param_4;
  halbtcoutsrc_LeaveLowPower(GLBtCoexist);
  uVar1 = halbtcoutsrc_SetBtReg(GLBtCoexist,param_2,param_3,param_4,uVar1);
  halbtcoutsrc_NormalLowPower(GLBtCoexist);
  return uVar1;
}
