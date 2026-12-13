// 功能：功能未能确认；可见对 QStyledItemDelegate::QStyledItemDelegate、QAbstractItemView::setItemDelegate 的调用。
// 名称：FUN_41927504
// 地址：0x41927504
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41927504(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QStyledItemDelegate *this;
  QObject *pQVar1;
  undefined4 uStack_1c;

  pQVar1 = *(QObject **)(param_1 + 4);
  uStack_1c = param_4;
  this = operator_new(8);
  QStyledItemDelegate::QStyledItemDelegate(this,pQVar1);
  QAbstractItemView::setItemDelegate((QAbstractItemDelegate *)pQVar1);
  QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x134),0,0);
  QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x130),0,0);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x134),"2actionTriggered(int)"
                   ,pQVar1,"1verticalScrollbarAction(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x130),"2actionTriggered(int)"
                   ,pQVar1,"1horizontalScrollbarAction(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x134),"2valueChanged(int)",
                   pQVar1,"1verticalScrollbarValueChanged(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x130),"2valueChanged(int)",
                   pQVar1,"1horizontalScrollbarValueChanged(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  QWidget::setBackgroundRole(*(QWidget **)(param_1 + 0x150),9);
  QWidget::setAttribute(pQVar1,0xe,1);
  return;
}
