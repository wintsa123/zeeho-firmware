// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x52ff6
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<GeneralDialog>::~QSharedPointer() */

QSharedPointer<GeneralDialog> * __thiscall
QSharedPointer<GeneralDialog>::~QSharedPointer(QSharedPointer<GeneralDialog> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00052fb0();
  }
  return this;
}
