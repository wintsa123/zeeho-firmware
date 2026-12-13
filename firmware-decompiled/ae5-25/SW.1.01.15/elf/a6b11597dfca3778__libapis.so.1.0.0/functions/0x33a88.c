// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x33a88
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<MCUCOMPlugin>::~QSharedPointer() */

QSharedPointer<MCUCOMPlugin> * __thiscall
QSharedPointer<MCUCOMPlugin>::~QSharedPointer(QSharedPointer<MCUCOMPlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00033a62();
  }
  return this;
}
