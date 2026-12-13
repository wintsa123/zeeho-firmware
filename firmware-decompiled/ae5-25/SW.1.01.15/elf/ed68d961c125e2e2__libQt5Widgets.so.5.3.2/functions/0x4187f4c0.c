// 功能：析构 QWidgetItemV2 对象。
// 名称：~QWidgetItemV2
// 地址：0x4187f4c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItemV2::~QWidgetItemV2() */

QWidgetItemV2 * __thiscall QWidgetItemV2::~QWidgetItemV2(QWidgetItemV2 *this)

{
  ~QWidgetItemV2(this);
  operator_delete(this);
  return this;
}
