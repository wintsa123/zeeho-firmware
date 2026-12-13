// 功能：功能未能确认；可见对 setPageIndex、QTimer::start 的调用。
// 名称：RightLongOperator
// 地址：0x1493f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::RightLongOperator(int, OperatorWidget*) */

void ProblemFeedback::RightLongOperator(int param_1,OperatorWidget *param_2)

{
  if (*(int *)(param_1 + 0xb4) == 2) {
    setPageIndex((ProblemFeedback *)param_1,0);
  }
  else if (*(int *)(param_1 + 0xb4) == 0) {
    *(undefined4 *)(param_1 + 0xb8) = 5;
    setPageIndex((ProblemFeedback *)param_1,1);
    QTimer::start(param_1 + 0xc0);
  }
  QWidget::update();
  return;
}
