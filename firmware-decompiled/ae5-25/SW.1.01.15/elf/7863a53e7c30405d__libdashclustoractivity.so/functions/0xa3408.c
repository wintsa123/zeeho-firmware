// 功能：通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。
// 名称：QSharedPointer
// 地址：0xa3408
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
          (QSharedPointer<MyQGraphicsPixmapItem> *this,QSharedPointer *param_1)

{
  QSharedPointer(this,param_1);
  return;
}
