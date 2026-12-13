// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x5a274
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DrawRadar>::~QSharedPointer() */

QSharedPointer<DrawRadar> * __thiscall
QSharedPointer<DrawRadar>::~QSharedPointer(QSharedPointer<DrawRadar> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0005a21e();
  }
  return this;
}
