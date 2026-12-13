// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x4b3ae
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsTextItem>::~QSharedPointer() */

QSharedPointer<QGraphicsTextItem> * __thiscall
QSharedPointer<QGraphicsTextItem>::~QSharedPointer(QSharedPointer<QGraphicsTextItem> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0004b388();
  }
  return this;
}
