// 功能：通过过程链接表转发对 QVector::~QVector 的调用。
// 名称：~QVector
// 地址：0xa7ca0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QVector<QPair<float,QColor>>::~QVector(QVector<QPair<float,QColor>> *this)

{
  ~QVector(this);
  return;
}
