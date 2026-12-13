// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x665a2
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DashClustorModule>::~QSharedPointer() */

QSharedPointer<DashClustorModule> * __thiscall
QSharedPointer<DashClustorModule>::~QSharedPointer(QSharedPointer<DashClustorModule> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0006656c();
  }
  return this;
}
