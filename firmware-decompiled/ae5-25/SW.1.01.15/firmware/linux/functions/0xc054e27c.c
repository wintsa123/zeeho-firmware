// 功能：功能未能确认；时钟框架的禁用路径（clk_disable_unused_subtree），调用 clk_core_prepare_enable、clk_enable_lock、clk_enable_unlock。
// 名称：clk_disable_unused_subtree
// 地址：0xc054e27c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_disable_unused_subtree(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;

  for (piVar4 = *(int **)(param_1 + 0x54); (piVar4 != (int *)0x0 && (piVar4 + -0x16 != (int *)0x0));
      piVar4 = (int *)*piVar4) {
    clk_disable_unused_subtree(piVar4 + -0x16);
  }
  if (*(int *)(param_1 + 0x34) << 0x13 < 0) {
    clk_core_prepare_enable(*(undefined4 *)(param_1 + 0x10));
  }
  uVar1 = clk_enable_lock();
  if ((((*(int *)(param_1 + 0x3c) == 0) && (-1 < *(int *)(param_1 + 0x34) << 0x1c)) &&
      (pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x18), pcVar3 != (code *)0x0)) &&
     (iVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 8)), iVar2 != 0)) {
    pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x1c);
    if ((pcVar3 != (code *)0x0) ||
       (pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x14), pcVar3 != (code *)0x0)) {
      (*pcVar3)(*(undefined4 *)(param_1 + 8));
    }
  }
  clk_enable_unlock(uVar1);
  if (*(int *)(param_1 + 0x34) << 0x13 < 0) {
    clk_core_disable_unprepare(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  return;
}
