// 功能：连接页上键：把按键转发给内部子控件（偏移 0x58），调用其虚表偏移 0xc8 的上键处理。
// 名称：UpOperator
// 地址：0x14e610
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::UpOperator(OperatorWidget*) */

void Connection::UpOperator(OperatorWidget *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0014e61c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 200))(piVar1,0);
  return;
}
