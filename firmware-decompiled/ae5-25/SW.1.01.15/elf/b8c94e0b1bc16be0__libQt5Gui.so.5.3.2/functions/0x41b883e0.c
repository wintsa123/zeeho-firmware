// 功能：析构 QPainterState 对象。
// 名称：~QPainterState
// 地址：0x41b883e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterState::~QPainterState() */

QPainterState * __thiscall QPainterState::~QPainterState(QPainterState *this)

{
  ~QPainterState(this);
  operator_delete(this);
  return this;
}
