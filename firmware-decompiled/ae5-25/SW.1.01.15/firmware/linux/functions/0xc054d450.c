// 功能：功能未能确认；可见对 clk_calc_subtree 的调用。
// 名称：clk_calc_subtree
// 地址：0xc054d450
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_calc_subtree(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;

  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x2c) = param_3;
  *(char *)(param_1 + 0x1d) = (char)param_4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((param_3 != 0) && (*(int *)(param_1 + 0x10) != param_3)) {
    *(int *)(param_3 + 0x30) = param_1;
  }
  for (piVar2 = *(int **)(param_1 + 0x54); (piVar2 != (int *)0x0 && (piVar2 + -0x16 != (int *)0x0));
      piVar2 = (int *)*piVar2) {
    uVar1 = param_2;
    if (*(code **)(piVar2[-0x15] + 0x20) != (code *)0x0) {
      uVar1 = (**(code **)(piVar2[-0x15] + 0x20))(piVar2[-0x14],param_2);
    }
    piVar2[-0xc] = uVar1;
    clk_calc_subtree(piVar2 + -0x16,uVar1,0,0,param_4);
  }
  return;
}
