// 功能：功能未能确认；可见对 QLayout::parentWidget、QWidget::maximumSize 的调用。
// 名称：maximumSize
// 地址：0x418d5376
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::maximumSize() const */

void QDockWidgetLayout::maximumSize(void)

{
  QSize *in_r0;
  QLayout *in_r1;
  int *piVar1;
  undefined1 auStack_18 [8];

  piVar1 = *(int **)(*(int *)(in_r1 + 0x14) + *(int *)(*(int *)(in_r1 + 0x14) + 0xc));
  if (piVar1 == (int *)0x0) {
    QLayout::parentWidget(in_r1);
    QWidget::maximumSize();
  }
  else {
    (**(code **)(*piVar1 + 0x10))(auStack_18);
    QLayout::parentWidget(in_r1);
    sizeFromContent(in_r0,SUB41(in_r1,0));
  }
  return;
}
