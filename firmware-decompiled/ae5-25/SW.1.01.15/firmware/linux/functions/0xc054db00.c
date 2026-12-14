// 功能：清理未使用子树：先递归处理所有子时钟，再对 prepare_count 为 0 且未设置 CLK_IGNORE_UNUSED（flags 位 3）的时钟，若 clk_hw_ops->is_prepared 存在且返回已准备，则调用 ops+0xc（unprepare_unused）或退化调用 ops+4（unprepare）关闭该时钟，避免开机遗留未用时钟保持准备态。
// 名称：clk_unprepare_unused_subtree
// 地址：0xc054db00
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_unprepare_unused_subtree(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar2;

  for (piVar2 = *(int **)(param_1 + 0x54); (piVar2 != (int *)0x0 && (piVar2 + -0x16 != (int *)0x0));
      piVar2 = (int *)*piVar2) {
    clk_unprepare_unused_subtree(piVar2 + -0x16);
  }
  if ((((*(int *)(param_1 + 0x40) == 0) && (-1 < *(int *)(param_1 + 0x34) << 0x1c)) &&
      (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 8),
      UNRECOVERED_JUMPTABLE != (code *)0x0)) &&
     (iVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 8)), iVar1 != 0)) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0xc);
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) ||
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 4),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc054db3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 8));
      return;
    }
  }
  return;
}
