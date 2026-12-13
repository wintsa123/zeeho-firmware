// 功能：通过过程链接表转发对 QList::detach 的调用。
// 名称：detach
// 地址：0xa7460
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<QSharedPointer<OperatorWidget>>::detach(QList<QSharedPointer<OperatorWidget>> *this)

{
  detach(this);
  return;
}
