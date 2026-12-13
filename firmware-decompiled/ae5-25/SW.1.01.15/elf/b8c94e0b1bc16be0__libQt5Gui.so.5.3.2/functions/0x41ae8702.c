// 功能：析构 QInputEvent 对象。
// 名称：~QInputEvent
// 地址：0x41ae8702
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputEvent::~QInputEvent() */

QInputEvent * __thiscall QInputEvent::~QInputEvent(QInputEvent *this)

{
  ~QInputEvent(this);
  operator_delete(this);
  return this;
}
