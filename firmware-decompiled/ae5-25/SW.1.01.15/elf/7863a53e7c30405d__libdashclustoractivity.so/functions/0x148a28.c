// 功能：功能未能确认；可见对 slots_MoveTimeout、QTimer::start 的调用。
// 名称：UpOperatorPress
// 地址：0x148a28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::UpOperatorPress(OperatorWidget*) */

void ProblemFeedback::UpOperatorPress(OperatorWidget *param_1)

{
  if ((*(int *)(param_1 + 0xb4) == 1) && (*(int *)(param_1 + 0xf4) == 0)) {
    *(undefined4 *)(param_1 + 0xf4) = 0xffffffff;
    slots_MoveTimeout((ProblemFeedback *)param_1);
    QTimer::start((int)(param_1 + 0xf8));
    return;
  }
  return;
}
