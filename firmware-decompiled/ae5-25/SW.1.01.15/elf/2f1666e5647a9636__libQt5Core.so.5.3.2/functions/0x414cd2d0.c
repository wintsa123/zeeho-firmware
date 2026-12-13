// 功能：通过过程链接表转发对 QAbstractItemModel::beginInsertRows 的调用。
// 名称：beginInsertRows
// 地址：0x414cd2d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemModel::beginInsertRows
          (QAbstractItemModel *this,QModelIndex *param_1,int param_2,int param_3)

{
  beginInsertRows(this,param_1,param_2,param_3);
  return;
}
