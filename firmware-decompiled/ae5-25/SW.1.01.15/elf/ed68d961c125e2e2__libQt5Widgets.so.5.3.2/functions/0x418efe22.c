// 功能：功能未能确认；可见对 QWidget::repaint 的调用。
// 名称：reset
// 地址：0x418efe22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::reset() */

void __thiscall QProgressBar::reset(QProgressBar *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x100);
  if (iVar1 != -0x80000000) {
    iVar1 = iVar1 + -1;
  }
  *(int *)(*(int *)(this + 4) + 0x108) = iVar1;
  QWidget::repaint((QWidget *)this);
  return;
}
