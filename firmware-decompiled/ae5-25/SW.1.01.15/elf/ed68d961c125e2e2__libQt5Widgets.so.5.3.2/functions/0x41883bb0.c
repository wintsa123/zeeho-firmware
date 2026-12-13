// 功能：析构 QWidgetPrivate 对象。
// 名称：~QWidgetPrivate
// 地址：0x41883bb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::~QWidgetPrivate() */

QWidgetPrivate * __thiscall QWidgetPrivate::~QWidgetPrivate(QWidgetPrivate *this)

{
  ~QWidgetPrivate(this);
  operator_delete(this);
  return this;
}
