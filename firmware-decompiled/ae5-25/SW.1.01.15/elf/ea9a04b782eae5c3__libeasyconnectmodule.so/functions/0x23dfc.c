// 功能：通过过程链接表转发对 QWeakPointer::~QWeakPointer 的调用。
// 名称：~QWeakPointer
// 地址：0x23dfc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QWeakPointer<spappframework::ImplicitRuleTrigger>::~QWeakPointer
          (QWeakPointer<spappframework::ImplicitRuleTrigger> *this)

{
  ~QWeakPointer(this);
  return;
}
