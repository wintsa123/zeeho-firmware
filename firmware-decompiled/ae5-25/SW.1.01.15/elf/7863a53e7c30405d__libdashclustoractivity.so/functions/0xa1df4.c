// 功能：通过过程链接表转发对 QVector::~QVector 的调用。
// 名称：~QVector
// 地址：0xa1df4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QVector<unsigned_int>::~QVector(QVector<unsigned_int> *this)

{
  ~QVector(this);
  return;
}
