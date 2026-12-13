// 功能：通过过程链接表转发对 QVector::detach 的调用。
// 名称：detach
// 地址：0xa5d8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QVector<LineElement>::detach(QVector<LineElement> *this)

{
  detach(this);
  return;
}
