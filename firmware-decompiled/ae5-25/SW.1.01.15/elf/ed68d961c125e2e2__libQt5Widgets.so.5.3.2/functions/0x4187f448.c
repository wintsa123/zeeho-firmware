// 功能：析构 QSpacerItem 对象。
// 名称：~QSpacerItem
// 地址：0x4187f448
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpacerItem::~QSpacerItem() */

QSpacerItem * __thiscall QSpacerItem::~QSpacerItem(QSpacerItem *this)

{
  ~QSpacerItem(this);
  operator_delete(this);
  return this;
}
