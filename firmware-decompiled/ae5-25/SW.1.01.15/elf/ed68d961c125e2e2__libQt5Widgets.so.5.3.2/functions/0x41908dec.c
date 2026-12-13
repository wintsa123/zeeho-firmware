// 功能：析构 QWidgetTextControl 对象。
// 名称：~QWidgetTextControl
// 地址：0x41908dec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::~QWidgetTextControl() */

QWidgetTextControl * __thiscall QWidgetTextControl::~QWidgetTextControl(QWidgetTextControl *this)

{
  *(int *)this = *(int *)(_FUN_41908e04 + 0x41908df4 + FUN_41908e04) + 8;
  QObject::~QObject((QObject *)this);
  return this;
}
