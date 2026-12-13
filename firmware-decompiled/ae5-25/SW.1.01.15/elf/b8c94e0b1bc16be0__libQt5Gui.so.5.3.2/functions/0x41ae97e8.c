// 功能：析构 QInputMethodQueryEvent 对象。
// 名称：~QInputMethodQueryEvent
// 地址：0x41ae97e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodQueryEvent::~QInputMethodQueryEvent() */

QInputMethodQueryEvent * __thiscall
QInputMethodQueryEvent::~QInputMethodQueryEvent(QInputMethodQueryEvent *this)

{
  ~QInputMethodQueryEvent(this);
  operator_delete(this);
  return this;
}
