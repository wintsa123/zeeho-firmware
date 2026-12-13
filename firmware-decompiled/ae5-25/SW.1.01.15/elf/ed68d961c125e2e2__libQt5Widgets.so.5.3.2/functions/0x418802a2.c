// 功能：功能未能确认；可见对 QLayout::totalSizeHint 的调用。
// 名称：sizeHint
// 地址：0x418802a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::sizeHint() const */

void QWidget::sizeHint(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x50) == 0) {
    *in_r0 = 0xffffffff;
    in_r0[1] = 0xffffffff;
  }
  else {
    QLayout::totalSizeHint();
  }
  return;
}
