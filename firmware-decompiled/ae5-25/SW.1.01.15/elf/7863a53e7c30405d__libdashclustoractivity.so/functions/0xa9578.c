// 功能：通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。
// 名称：QSharedPointer<MyQGraphicsPixmapItem>
// 地址：0xa9578
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
          (QSharedPointer<QGraphicsPixmapItem> *this,QSharedPointer *param_1)

{
  QSharedPointer<MyQGraphicsPixmapItem>(this,param_1);
  return;
}
