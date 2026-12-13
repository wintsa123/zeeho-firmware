// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x30d1a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<IpcModulePlugin>::~QSharedPointer() */

QSharedPointer<IpcModulePlugin> * __thiscall
QSharedPointer<IpcModulePlugin>::~QSharedPointer(QSharedPointer<IpcModulePlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00030cf4();
  }
  return this;
}
