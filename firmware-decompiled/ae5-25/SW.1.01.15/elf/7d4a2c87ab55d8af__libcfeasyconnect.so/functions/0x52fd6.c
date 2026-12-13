// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x52fd6
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer() */

QSharedPointer<MyQGraphicsPixmapItem> * __thiscall
QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(QSharedPointer<MyQGraphicsPixmapItem> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00052fb0();
  }
  return this;
}
