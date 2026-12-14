// 功能：连接页模式减操作：转发给内部子控件虚表偏移 0xd8 的方法。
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
