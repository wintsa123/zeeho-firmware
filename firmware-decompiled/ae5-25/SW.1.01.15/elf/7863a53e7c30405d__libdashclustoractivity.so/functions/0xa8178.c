// 功能：通过过程链接表转发对 QList::begin 的调用。
// 名称：begin
// 地址：0xa8178
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QList<QSharedPointer<OperatorWidget>>::begin(void)

{
  begin();
  return;
}
