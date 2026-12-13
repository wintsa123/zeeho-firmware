// 功能：析构 QToolBarChangeEvent 对象。
// 名称：~QToolBarChangeEvent
// 地址：0x41ae8834
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBarChangeEvent::~QToolBarChangeEvent() */

QToolBarChangeEvent * __thiscall
QToolBarChangeEvent::~QToolBarChangeEvent(QToolBarChangeEvent *this)

{
  ~QToolBarChangeEvent(this);
  operator_delete(this);
  return this;
}
