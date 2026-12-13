// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x1598fe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<OTAModule>::~QSharedPointer() */

QSharedPointer<OTAModule> * __thiscall
QSharedPointer<OTAModule>::~QSharedPointer(QSharedPointer<OTAModule> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_001598d8();
  }
  return this;
}
