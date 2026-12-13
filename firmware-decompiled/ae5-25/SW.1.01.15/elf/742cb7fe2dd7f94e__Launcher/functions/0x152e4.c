// 功能：将调用转交给 deref。
// 名称：deref
// 地址：0x152e4
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitRuleManager>::deref() */

void __thiscall
QSharedPointer<spappframework::ImplicitRuleManager>::deref
          (QSharedPointer<spappframework::ImplicitRuleManager> *this)

{
  deref(*(ExternalRefCountData **)(this + 4));
  return;
}
