// 功能：通过过程链接表转发对 QVector::QVector 的调用。
// 名称：QVector
// 地址：0x41031274
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QVector<unsigned_int>::QVector(QVector<unsigned_int> *this,QVector *param_1)

{
  QVector(this,param_1);
  return;
}
