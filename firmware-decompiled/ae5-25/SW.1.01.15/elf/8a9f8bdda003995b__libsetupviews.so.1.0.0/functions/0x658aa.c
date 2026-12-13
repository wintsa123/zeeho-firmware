// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x658aa
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SetupMenu>::~QSharedPointer() */

QSharedPointer<SetupMenu> * __thiscall
QSharedPointer<SetupMenu>::~QSharedPointer(QSharedPointer<SetupMenu> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00065818();
  }
  return this;
}
