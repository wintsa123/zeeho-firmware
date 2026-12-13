// 功能：析构 QPaintEvent 对象。
// 名称：~QPaintEvent
// 地址：0x41ae88b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEvent::~QPaintEvent() */

QPaintEvent * __thiscall QPaintEvent::~QPaintEvent(QPaintEvent *this)

{
  ~QPaintEvent(this);
  operator_delete(this);
  return this;
}
