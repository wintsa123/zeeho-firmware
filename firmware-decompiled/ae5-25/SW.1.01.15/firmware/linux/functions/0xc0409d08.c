// 功能：功能未能确认；可见对 vfp_single_cpdo、vfp_double_cpdo 的调用。
// 名称：vfp_emulate_instruction.constprop.0
// 地址：0xc0409d08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_emulate_instruction_constprop_0(uint param_1)

{
  uint uVar1;

  if ((param_1 & 0xf000000) != 0xe000000) {
    return 0xfffffeff;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    uVar1 = 0xfffffeff;
  }
  else {
    if ((param_1 & 0xf00) == 0xa00) {
      uVar1 = vfp_single_cpdo(param_1);
      return uVar1 & 0xfffffeff;
    }
    uVar1 = vfp_double_cpdo();
    uVar1 = uVar1 & 0xfffffeff;
  }
  return uVar1;
}
