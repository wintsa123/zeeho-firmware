// 功能：析构 QHistoryState 对象。
// 名称：~QHistoryState
// 地址：0x415c96e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::~QHistoryState() */

QHistoryState * __thiscall QHistoryState::~QHistoryState(QHistoryState *this)

{
  ~QHistoryState(this);
  operator_delete(this);
  return this;
}
