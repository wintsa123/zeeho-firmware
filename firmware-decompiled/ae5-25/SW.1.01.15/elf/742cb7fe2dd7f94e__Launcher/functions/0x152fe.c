// 功能：将调用转交给 deref。
// 名称：deref
// 地址：0x152fe
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleManager>::deref() */

void __thiscall
QSharedPointer<spappframework::ModuleManager>::deref
          (QSharedPointer<spappframework::ModuleManager> *this)

{
  deref(*(ExternalRefCountData **)(this + 4));
  return;
}
