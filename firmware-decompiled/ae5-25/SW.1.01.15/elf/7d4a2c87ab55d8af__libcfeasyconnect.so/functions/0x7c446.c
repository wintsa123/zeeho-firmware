// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x7c446
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<IpcModulePlugin>::~QSharedPointer() */

QSharedPointer<IpcModulePlugin> * __thiscall
QSharedPointer<IpcModulePlugin>::~QSharedPointer(QSharedPointer<IpcModulePlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0007c420();
  }
  return this;
}
