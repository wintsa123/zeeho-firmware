// 功能：通过过程链接表转发对 QVector::QVector 的调用。
// 名称：QVector
// 地址：0x2e134
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QVector<unsigned_char>::QVector(QVector<unsigned_char> *this,int param_1,uchar *param_2)

{
  QVector(this,param_1,param_2);
  return;
}
