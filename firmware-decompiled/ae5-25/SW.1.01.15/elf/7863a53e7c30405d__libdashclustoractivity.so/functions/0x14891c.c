// 功能：ProblemFeedback slots_QTimerTimeout 中可见停止定时器、请求重绘。
// 名称：slots_QTimerTimeout
// 地址：0x14891c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::slots_QTimerTimeout() */

void __thiscall ProblemFeedback::slots_QTimerTimeout(ProblemFeedback *this)

{
  if (*(int *)(this + 0xb8) < 1) {
    QTimer::stop();
  }
  else {
    *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + -1;
  }
  QWidget::update();
  return;
}
