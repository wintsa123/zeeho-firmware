// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xb969e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ActivityEventCbk>::~QSharedPointer() */

QSharedPointer<spappframework::ActivityEventCbk> * __thiscall
QSharedPointer<spappframework::ActivityEventCbk>::~QSharedPointer
          (QSharedPointer<spappframework::ActivityEventCbk> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000b9678();
  }
  return this;
}
