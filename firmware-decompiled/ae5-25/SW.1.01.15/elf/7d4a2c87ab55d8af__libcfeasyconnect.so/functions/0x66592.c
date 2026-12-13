// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x66592
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DashClustorPlugin>::~QSharedPointer() */

QSharedPointer<DashClustorPlugin> * __thiscall
QSharedPointer<DashClustorPlugin>::~QSharedPointer(QSharedPointer<DashClustorPlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0006656c();
  }
  return this;
}
