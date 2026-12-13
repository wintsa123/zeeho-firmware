// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xee116
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DrawSOCProgressbar>::~QSharedPointer() */

QSharedPointer<DrawSOCProgressbar> * __thiscall
QSharedPointer<DrawSOCProgressbar>::~QSharedPointer(QSharedPointer<DrawSOCProgressbar> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000ee0e0();
  }
  return this;
}
