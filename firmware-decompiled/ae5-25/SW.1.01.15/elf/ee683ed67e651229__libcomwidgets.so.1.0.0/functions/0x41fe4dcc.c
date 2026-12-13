// 功能：通过过程链接表转发对 QVector::~QVector 的调用。
// 名称：~QVector
// 地址：0x41fe4dcc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QVector<unsigned_int>::~QVector(QVector<unsigned_int> *this)

{
  ~QVector(this);
  return;
}
