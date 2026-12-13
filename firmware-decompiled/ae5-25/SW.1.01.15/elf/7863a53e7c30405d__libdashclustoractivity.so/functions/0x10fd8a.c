// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x10fd8a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<IpcModulePlugin>::~QSharedPointer() */

QSharedPointer<IpcModulePlugin> * __thiscall
QSharedPointer<IpcModulePlugin>::~QSharedPointer(QSharedPointer<IpcModulePlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0010fd64();
  }
  return this;
}
