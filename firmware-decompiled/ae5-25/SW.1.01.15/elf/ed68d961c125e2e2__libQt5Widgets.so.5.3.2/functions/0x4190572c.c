// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QAbstractScrollArea::scrollContentsBy、viewport、QWidget::update，返回处理结果。
// 名称：scrollContentsBy
// 地址：0x4190572c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::scrollContentsBy(int, int) */

void QAbstractScrollArea::scrollContentsBy(int param_1,int param_2)

{
  QWidget *this;

  this = (QWidget *)viewport((QAbstractScrollArea *)param_1);
  QWidget::update(this);
  return;
}
