// 功能：功能未能确认；可见对 QLayout::totalMinimumSize 的调用。
// 名称：minimumSizeHint
// 地址：0x418802be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::minimumSizeHint() const */

void QWidget::minimumSizeHint(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x50) == 0) {
    *in_r0 = 0xffffffff;
    in_r0[1] = 0xffffffff;
  }
  else {
    QLayout::totalMinimumSize();
  }
  return;
}
