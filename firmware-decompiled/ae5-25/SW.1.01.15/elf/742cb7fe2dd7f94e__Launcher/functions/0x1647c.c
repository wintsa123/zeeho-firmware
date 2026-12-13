// 功能：将调用转交给 deref。
// 名称：deref
// 地址：0x1647c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::deref() */

void __thiscall
QSharedPointer<spappframework::Module>::deref(QSharedPointer<spappframework::Module> *this)

{
  deref(*(ExternalRefCountData **)(this + 4));
  return;
}
