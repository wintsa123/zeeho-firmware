// 功能：析构 QAbstractFileEngineIterator 对象。
// 名称：~QAbstractFileEngineIterator
// 地址：0x4154ea14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineIterator::~QAbstractFileEngineIterator() */

QAbstractFileEngineIterator * __thiscall
QAbstractFileEngineIterator::~QAbstractFileEngineIterator(QAbstractFileEngineIterator *this)

{
  ~QAbstractFileEngineIterator(this);
  operator_delete(this);
  return this;
}
