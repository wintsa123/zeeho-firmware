// 功能：功能未能确认；可见对 QString::QString、QString::arg 的调用。
// 名称：refreshSliderLabel
// 地址：0x41ea6670
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewItem::refreshSliderLabel(int) */

void __thiscall ComListViewItem::refreshSliderLabel(ComListViewItem *this,int param_1)

{
  QString aQStack_20 [4];
  QString aQStack_1c [8];

  QString::QString(aQStack_1c,"%1");
  QString::arg(aQStack_20,aQStack_1c,param_1,param_1 >> 0x1f,0,10,0x20);
  QString::~QString(aQStack_1c);
  QLabel::setText(*(QString **)(this + 0x1c));
  QWidget::update();
  QString::~QString(aQStack_20);
  return;
}
