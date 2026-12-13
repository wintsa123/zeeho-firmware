// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xbe00a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer() */

QSharedPointer<ClipQGraphicsTextItem> * __thiscall
QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(QSharedPointer<ClipQGraphicsTextItem> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000bdf40();
  }
  return this;
}
