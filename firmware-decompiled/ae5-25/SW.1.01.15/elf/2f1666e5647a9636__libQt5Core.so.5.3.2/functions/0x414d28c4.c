// 功能：通过过程链接表转发对 QAbstractItemModel::hasIndex 的调用。
// 名称：hasIndex
// 地址：0x414d28c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemModel::hasIndex(QAbstractItemModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  hasIndex(this,param_1,param_2,param_3);
  return;
}
