// 功能：通过过程链接表转发对 QVector::QVector 的调用。
// 名称：QVector
// 地址：0xaa2d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QVector<TextElement>::QVector(QVector<TextElement> *this,QVector *param_1)

{
  QVector(this,param_1);
  return;
}
