// 功能：通过过程链接表转发对 QItemSelection::select 的调用。
// 名称：select
// 地址：0x414cd538
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QItemSelection::select(QItemSelection *this,QModelIndex *param_1,QModelIndex *param_2)

{
  select(this,param_1,param_2);
  return;
}
