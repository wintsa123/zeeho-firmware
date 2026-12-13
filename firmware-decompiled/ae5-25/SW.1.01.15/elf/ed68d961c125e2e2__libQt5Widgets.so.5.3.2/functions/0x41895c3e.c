// 功能：析构 QWindowContainer 对象。
// 名称：~QWindowContainer
// 地址：0x41895c3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowContainer::~QWindowContainer() */

QWindowContainer * __thiscall QWindowContainer::~QWindowContainer(QWindowContainer *this)

{
  ~QWindowContainer(this);
  operator_delete(this);
  return this;
}
