// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x421e57d6
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ServiceManager>::~QSharedPointer() */

QSharedPointer<spappframework::ServiceManager> * __thiscall
QSharedPointer<spappframework::ServiceManager>::~QSharedPointer
          (QSharedPointer<spappframework::ServiceManager> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_421e57b0();
  }
  return this;
}
