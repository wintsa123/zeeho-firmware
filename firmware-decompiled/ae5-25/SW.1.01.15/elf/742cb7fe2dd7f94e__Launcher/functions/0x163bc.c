// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x163bc
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::~QSharedPointer() */

QSharedPointer<spappframework::Module> * __thiscall
QSharedPointer<spappframework::Module>::~QSharedPointer
          (QSharedPointer<spappframework::Module> *this)

{
  deref(this);
  return this;
}
