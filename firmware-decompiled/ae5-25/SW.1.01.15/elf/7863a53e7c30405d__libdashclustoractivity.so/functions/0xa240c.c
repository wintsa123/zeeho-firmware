// 功能：通过过程链接表转发对 QVector::append 的调用。
// 名称：append
// 地址：0xa240c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QVector<QSharedPointer<QGraphicsPixmapItem>>::append
          (QVector<QSharedPointer<QGraphicsPixmapItem>> *this,QSharedPointer *param_1)

{
  append(this,param_1);
  return;
}
