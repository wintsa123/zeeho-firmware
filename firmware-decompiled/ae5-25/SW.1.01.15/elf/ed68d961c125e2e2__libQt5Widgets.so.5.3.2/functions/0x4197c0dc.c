// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QGraphicsView::focusNextPrevChild、QWidget::focusNextPrevChild，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x4197c0dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::focusNextPrevChild(bool) */

void QGraphicsView::focusNextPrevChild(bool param_1)

{
  bool in_r1;

  QWidget::focusNextPrevChild((QWidget *)(uint)param_1,in_r1);
  return;
}
