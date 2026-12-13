// 功能：析构 QActionEvent 对象。
// 名称：~QActionEvent
// 地址：0x41ae87fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionEvent::~QActionEvent() */

QActionEvent * __thiscall QActionEvent::~QActionEvent(QActionEvent *this)

{
  ~QActionEvent(this);
  operator_delete(this);
  return this;
}
