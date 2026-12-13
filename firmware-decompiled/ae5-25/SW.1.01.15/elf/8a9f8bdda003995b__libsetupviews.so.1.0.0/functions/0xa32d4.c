// 功能：构造 WidgetListView 对象。
// 名称：WidgetListView
// 地址：0xa32d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WidgetListView::WidgetListView(QRect, QWidget*, WidgetListView::WidgetListType) */

WidgetListView * __thiscall
WidgetListView::WidgetListView
          (WidgetListView *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uStack_2c = param_2;
  uStack_28 = param_3;
  QString::QString((QString *)&uStack_2c,"SP");
  BaseView::BaseView((BaseView *)this,(QString *)&uStack_2c,param_6);
  QString::~QString((QString *)&uStack_2c);
  *(undefined ***)this = &PTR_metaObject_0018a848;
  *(undefined ***)(this + 8) = &PTR__WidgetListView_0018a918;
  QWidget::setGeometry(this);
  createListView(this,param_7);
  return this;
}
