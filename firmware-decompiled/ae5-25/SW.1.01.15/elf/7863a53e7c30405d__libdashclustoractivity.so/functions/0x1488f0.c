// 功能：问题反馈页滚动定时槽：根据滚动方向和边界增减 +0xf0 偏移量并触发 QWidget::update 重绘。
// 名称：slots_MoveTimeout
// 地址：0x1488f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::slots_MoveTimeout() */

void __thiscall ProblemFeedback::slots_MoveTimeout(ProblemFeedback *this)

{
  int iVar1;

  if (*(int *)(this + 0xf4) < 1) {
    if ((*(int *)(this + 0xf4) == 0) || (*(int *)(this + 0xf0) < 1)) goto LAB_0014890a;
    iVar1 = *(int *)(this + 0xf0) + -1;
  }
  else {
    if (*(int *)(this + 0x110) <= *(int *)(this + 0xf0)) goto LAB_0014890a;
    iVar1 = *(int *)(this + 0xf0) + 1;
  }
  *(int *)(this + 0xf0) = iVar1;
LAB_0014890a:
  QWidget::update();
  return;
}
