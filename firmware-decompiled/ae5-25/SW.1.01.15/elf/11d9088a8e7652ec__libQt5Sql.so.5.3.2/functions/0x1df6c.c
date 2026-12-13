// 功能：通过过程链接表转发对 QAbstractItemModel::setData 的调用。
// 名称：setData
// 地址：0x1df6c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractItemModel::setData(QModelIndex *param_1,QVariant *param_2,int param_3)

{
  setData(param_1,param_2,param_3);
  return;
}
