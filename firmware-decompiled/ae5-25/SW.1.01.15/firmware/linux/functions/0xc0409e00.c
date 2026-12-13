// 功能：功能未能确认；可见对 vfp_emulate_instruction_constprop_0、vfp_panic_constprop_0 的调用。
// 名称：VFP_bounce
// 地址：0xc0409e00
// 组件：Linux
// 反编译器：Ghidra 12.2

void VFP_bounce(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint in_fpsid;
  uint in_fpscr;
  undefined4 in_mvfr0;
  undefined4 in_mvfr1;

  if (((in_fpsid & 0xf0000) == 0x10000) && ((int)(in_fpscr << 0x13) < 0)) goto LAB_c0409e76;
  if ((int)param_2 < 0) {
    *(int *)(param_3 + 0x3c) = *(int *)(param_3 + 0x3c) + -4;
LAB_c0409e50:
    iVar1 = vfp_emulate_instruction_constprop_0
                      (in_mvfr1,in_fpscr & 0xfff8ffff | (param_2 + 0x100) * 0x100 & 0x70000);
    param_1 = in_mvfr0;
    if (iVar1 != 0) goto LAB_c0409e96;
  }
  else {
    if ((param_2 & 0x20000000) == 0) {
      vfp_panic_constprop_0(param_1);
      vfp_raise_sigfpe(0,param_3);
      return;
    }
    in_mvfr1 = param_1;
    if ((param_2 & 0x88000000) != 0) goto LAB_c0409e50;
    iVar1 = vfp_emulate_instruction_constprop_0(param_1);
    if (iVar1 == 0) {
      return;
    }
LAB_c0409e96:
    vfp_raise_exceptions(iVar1,in_mvfr1);
    param_1 = in_mvfr0;
  }
  if ((param_2 & 0x90000000) != 0x90000000) {
    return;
  }
LAB_c0409e76:
  iVar1 = vfp_emulate_instruction_constprop_0(param_1);
  if (iVar1 == 0) {
    return;
  }
  vfp_raise_exceptions(iVar1,param_1);
  return;
}
