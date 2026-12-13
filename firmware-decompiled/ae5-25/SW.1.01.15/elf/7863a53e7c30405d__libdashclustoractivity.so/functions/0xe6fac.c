// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xe6fac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QLabel>::~QSharedPointer() */

QSharedPointer<QLabel> * __thiscall
QSharedPointer<QLabel>::~QSharedPointer(QSharedPointer<QLabel> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000e6f86();
  }
  return this;
}
