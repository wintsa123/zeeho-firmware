// 功能：把内部保存的值同步到 QAbstractSlider 并触发控件重绘。
// 名称：refresh
// 地址：0x41ea66d0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewItem::refresh(int) */

void ComListViewItem::refresh(int param_1)

{
  QAbstractSlider::setValue(*(int *)(param_1 + 0x20));
  QWidget::update();
  return;
}
