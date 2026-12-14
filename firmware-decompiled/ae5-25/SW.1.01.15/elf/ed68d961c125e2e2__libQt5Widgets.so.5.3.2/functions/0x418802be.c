// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QWidget::minimumSizeHint、QLayout::totalMinimumSize，根据条件分支处理，返回处理结果。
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
