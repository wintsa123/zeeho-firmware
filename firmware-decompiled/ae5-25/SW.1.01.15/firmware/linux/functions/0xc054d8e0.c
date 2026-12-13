// 功能：功能未能确认；时钟框架的变更路径（clk_propagate_rate_change），调用 __clk_notify。
// 名称：clk_propagate_rate_change
// 地址：0xc054d8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_propagate_rate_change(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x28)) {
    iVar2 = 0;
  }
  else {
    if ((*(int *)(param_1 + 100) == 0) || (iVar2 = __clk_notify(), -1 < iVar2 << 0x10)) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1;
    }
    for (piVar3 = *(int **)(param_1 + 0x54);
        (piVar3 != (int *)0x0 && (piVar3 + -0x16 != (int *)0x0)); piVar3 = (int *)*piVar3) {
      if ((piVar3[-0xb] == 0 || piVar3[-0xb] == param_1) &&
         (iVar1 = clk_propagate_rate_change(piVar3 + -0x16,param_2), iVar1 != 0)) {
        iVar2 = iVar1;
      }
    }
    if ((*(int *)(param_1 + 0x30) != 0) &&
       (iVar1 = clk_propagate_rate_change(*(int *)(param_1 + 0x30),param_2), iVar1 != 0)) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}
