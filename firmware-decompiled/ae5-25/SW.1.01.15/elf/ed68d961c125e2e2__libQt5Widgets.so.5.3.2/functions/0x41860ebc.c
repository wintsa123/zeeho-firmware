// 功能：通过过程链接表转发对 QItemSelection::select 的调用。
// 名称：select
// 地址：0x41860ebc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QItemSelection::select(QModelIndex *param_1,QModelIndex *param_2)

{
  select(param_1,param_2);
  return;
}
