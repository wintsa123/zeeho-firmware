// 功能：通过过程链接表转发对 QVector::~QVector 的调用。
// 名称：~QVector
// 地址：0xa2a14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QVector<QSharedPointer<QGraphicsPixmapItem>>::~QVector
          (QVector<QSharedPointer<QGraphicsPixmapItem>> *this)

{
  ~QVector(this);
  return;
}
