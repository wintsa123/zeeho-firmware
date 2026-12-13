// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x1529c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitRuleManager>::~QSharedPointer() */

QSharedPointer<spappframework::ImplicitRuleManager> * __thiscall
QSharedPointer<spappframework::ImplicitRuleManager>::~QSharedPointer
          (QSharedPointer<spappframework::ImplicitRuleManager> *this)

{
  deref(this);
  return this;
}
