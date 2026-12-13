// 功能：通过过程链接表转发对 QVector::operator= 的调用。
// 名称：operator=
// 地址：0xa84e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QVector<QPoint>::operator=(QVector<QPoint> *this,QVector *param_1)

{
  operator=(this,param_1);
  return;
}
