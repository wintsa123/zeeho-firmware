// 功能：通过过程链接表转发对 QList::mid 的调用。
// 名称：mid
// 地址：0xa764c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QList<QPoint>::mid(int param_1,int param_2)

{
  mid(param_1,param_2);
  return;
}
