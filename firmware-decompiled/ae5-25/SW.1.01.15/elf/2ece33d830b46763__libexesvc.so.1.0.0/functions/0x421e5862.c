// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x421e5862
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<_DependModuleInfo>::~QSharedPointer() */

QSharedPointer<_DependModuleInfo> * __thiscall
QSharedPointer<_DependModuleInfo>::~QSharedPointer(QSharedPointer<_DependModuleInfo> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_421e57b0();
  }
  return this;
}
