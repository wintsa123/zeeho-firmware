// 功能：功能未能确认；可见对 __clk_notify、__clk_speculate_rates 的调用。
// 名称：__clk_speculate_rates
// 地址：0xc054d940
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_speculate_rates(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;

  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x20);
  if (pcVar2 != (code *)0x0) {
    param_2 = (*pcVar2)(*(undefined4 *)(param_1 + 8));
  }
  if ((*(int *)(param_1 + 100) != 0) &&
     (iVar1 = __clk_notify(param_1,1,*(undefined4 *)(param_1 + 0x20),param_2,param_4),
     iVar1 << 0x10 < 0)) {
    return;
  }
  piVar3 = *(int **)(param_1 + 0x54);
  while (((piVar3 != (int *)0x0 && (piVar3 + -0x16 != (int *)0x0)) &&
         (iVar1 = __clk_speculate_rates(piVar3 + -0x16,param_2), -1 < iVar1 << 0x10))) {
    piVar3 = (int *)*piVar3;
  }
  return;
}
