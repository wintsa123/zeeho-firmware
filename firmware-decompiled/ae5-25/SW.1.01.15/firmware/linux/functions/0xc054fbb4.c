// 功能：功能未能确认；可见对 clk_hw_get_flags、__udivsi3 的调用。
// 名称：clk_factor_round_rate
// 地址：0xc054fbb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_factor_round_rate(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = clk_hw_get_flags();
  if (iVar1 << 0x1d < 0) {
    iVar1 = __udivsi3(param_2,*(undefined4 *)(param_1 + 0xc));
    iVar3 = *(int *)(param_1 + 0x10);
    uVar2 = clk_hw_get_parent(param_1);
    uVar2 = clk_hw_round_rate(uVar2,iVar3 * iVar1);
    *param_3 = uVar2;
  }
  else {
    uVar2 = *param_3;
  }
  iVar1 = __udivsi3(uVar2,*(undefined4 *)(param_1 + 0x10));
  return *(int *)(param_1 + 0xc) * iVar1;
}
