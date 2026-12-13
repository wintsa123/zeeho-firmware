// 功能：功能未能确认；ProblemFeedback DownOperatorRelease 中可见停止定时器。
// 名称：DownOperatorRelease
// 地址：0x148a9e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::DownOperatorRelease(OperatorWidget*) */

void ProblemFeedback::DownOperatorRelease(OperatorWidget *param_1)

{
  if ((*(int *)(param_1 + 0xb4) == 1) && (0 < *(int *)(param_1 + 0xf4))) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    QTimer::stop();
    return;
  }
  return;
}
