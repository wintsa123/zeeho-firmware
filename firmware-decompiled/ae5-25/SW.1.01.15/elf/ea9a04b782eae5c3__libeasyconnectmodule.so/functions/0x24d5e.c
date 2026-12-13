// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x24d5e
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ServiceManager>::~QSharedPointer() */

QSharedPointer<spappframework::ServiceManager> * __thiscall
QSharedPointer<spappframework::ServiceManager>::~QSharedPointer
          (QSharedPointer<spappframework::ServiceManager> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00024cb2();
  }
  return this;
}
