// 功能：通过过程链接表转发对 QAbstractItemModel::sibling 的调用。
// 名称：sibling
// 地址：0x41ac5d24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractItemModel::sibling(int param_1,int param_2,QModelIndex *param_3)

{
  sibling(param_1,param_2,param_3);
  return;
}
