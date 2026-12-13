// 功能：功能未能确认；可见对 __clk_recalc_accuracies 的调用。
// 名称：__clk_recalc_accuracies
// 地址：0xc054d38c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_recalc_accuracies(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c);
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x3c);
  if (pcVar2 == (code *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  else {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  for (piVar3 = *(int **)(param_1 + 0x54); (piVar3 != (int *)0x0 && (piVar3 + -0x16 != (int *)0x0));
      piVar3 = (int *)*piVar3) {
    __clk_recalc_accuracies(piVar3 + -0x16);
  }
  return;
}
