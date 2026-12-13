// 功能：通过过程链接表转发对 QVector::QVector 的调用。
// 名称：QVector
// 地址：0x481f8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void QVector<LineElement>::QVector(QVector *param_1)

{
  QVector(param_1);
  return;
}
