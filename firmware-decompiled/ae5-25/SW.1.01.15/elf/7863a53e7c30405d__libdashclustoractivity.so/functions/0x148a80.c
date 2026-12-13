// 功能：功能未能确认；ProblemFeedback UpOperatorRelease 中可见停止定时器。
// 名称：UpOperatorRelease
// 地址：0x148a80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::UpOperatorRelease(OperatorWidget*) */

void ProblemFeedback::UpOperatorRelease(OperatorWidget *param_1)

{
  if ((*(int *)(param_1 + 0xb4) == 1) && (*(int *)(param_1 + 0xf4) < 0)) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    QTimer::stop();
    return;
  }
  return;
}
