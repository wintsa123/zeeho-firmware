// 功能：功能未能确认；可见对 _get_div、clk_hw_get_name 的调用。
// 名称：divider_recalc_rate
// 地址：0xc054f6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int divider_recalc_rate(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_r2;
  int iVar3;

  uVar1 = _get_div(param_4,param_3,param_5,*(undefined1 *)(param_1 + 0x11));
  if (uVar1 == 0) {
    if ((param_5 & 4) == 0) {
      uVar2 = clk_hw_get_name(param_1);
      warn_slowpath_fmt("drivers/clk/clk-divider.c",0x80,
                        "%s: Zero divisor and CLK_DIVIDER_ALLOW_ZERO not set\n",uVar2);
    }
  }
  else {
    iVar3 = (param_2 - 1U) + uVar1;
    if (((param_2 != 0) - 1) + (uint)CARRY4(param_2 - 1U,uVar1) == 1) {
      __do_div64(iVar3,1);
      param_2 = extraout_r2;
    }
    else {
      param_2 = __udivsi3(iVar3,uVar1);
    }
  }
  return param_2;
}
