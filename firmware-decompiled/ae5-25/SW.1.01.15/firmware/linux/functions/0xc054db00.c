// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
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
