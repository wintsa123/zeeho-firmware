// 功能：通过过程链接表转发对 QVector::append 的调用。
// 名称：append
// 地址：0xaa670
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QVector<QPointF>::append(QPointF *param_1)

{
  append(param_1);
  return;
}
