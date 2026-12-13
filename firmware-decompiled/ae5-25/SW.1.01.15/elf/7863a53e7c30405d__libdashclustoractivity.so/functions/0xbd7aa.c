// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0xbd7aa
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QGraphicsPixmapItem>::QSharedPointer(QSharedPointer<QGraphicsPixmapItem> const&)
    */

QSharedPointer<QGraphicsPixmapItem> * __thiscall
QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
          (QSharedPointer<QGraphicsPixmapItem> *this,QSharedPointer *param_1)

{
  int iVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_000bd794(this + 4);
  }
  return this;
}
