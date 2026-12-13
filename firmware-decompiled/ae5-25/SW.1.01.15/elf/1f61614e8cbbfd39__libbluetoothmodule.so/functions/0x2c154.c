// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x2c154
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer() */

QSharedPointer<spappframework::ImplicitRuleTrigger> * __thiscall
QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
          (QSharedPointer<spappframework::ImplicitRuleTrigger> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0002bf72();
  }
  return this;
}
