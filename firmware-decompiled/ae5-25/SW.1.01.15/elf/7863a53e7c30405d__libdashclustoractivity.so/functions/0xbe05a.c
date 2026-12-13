// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xbe05a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<OTAModulePlugin>::~QSharedPointer() */

QSharedPointer<OTAModulePlugin> * __thiscall
QSharedPointer<OTAModulePlugin>::~QSharedPointer(QSharedPointer<OTAModulePlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000bdf40();
  }
  return this;
}
