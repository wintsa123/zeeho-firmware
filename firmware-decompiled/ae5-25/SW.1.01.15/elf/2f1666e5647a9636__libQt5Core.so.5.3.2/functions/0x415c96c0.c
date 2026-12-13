// 功能：析构 QHistoryState 对象。
// 名称：~QHistoryState
// 地址：0x415c96c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::~QHistoryState() */

QHistoryState * __thiscall QHistoryState::~QHistoryState(QHistoryState *this)

{
  *(undefined ***)this = &PTR_metaObject_41789594;
  QAbstractState::~QAbstractState((QAbstractState *)this);
  return this;
}
