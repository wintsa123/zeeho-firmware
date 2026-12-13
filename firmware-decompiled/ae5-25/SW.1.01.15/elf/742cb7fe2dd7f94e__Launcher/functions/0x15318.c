// 功能：将调用转交给 deref。
// 名称：deref
// 地址：0x15318
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ActivityManager>::deref() */

void __thiscall
QSharedPointer<spappframework::ActivityManager>::deref
          (QSharedPointer<spappframework::ActivityManager> *this)

{
  deref(*(ExternalRefCountData **)(this + 4));
  return;
}
