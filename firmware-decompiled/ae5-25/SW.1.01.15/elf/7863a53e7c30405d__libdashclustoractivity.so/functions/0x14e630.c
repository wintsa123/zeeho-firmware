// 功能：功能未能确认；通过 *piVar1 + 0xd8 处的函数指针间接调用。
// 名称：ModesubOperator
// 地址：0x14e630
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::ModesubOperator(OperatorWidget*) */

void Connection::ModesubOperator(OperatorWidget *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0014e63c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xd8))(piVar1,0);
  return;
}
