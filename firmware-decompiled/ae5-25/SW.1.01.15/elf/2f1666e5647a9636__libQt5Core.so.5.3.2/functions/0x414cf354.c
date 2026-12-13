// 功能：通过过程链接表转发对 QAbstractItemModel::beginInsertColumns 的调用。
// 名称：beginInsertColumns
// 地址：0x414cf354
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemModel::beginInsertColumns
          (QAbstractItemModel *this,QModelIndex *param_1,int param_2,int param_3)

{
  beginInsertColumns(this,param_1,param_2,param_3);
  return;
}
