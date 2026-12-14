// 功能：实现 fileInfo：处理相关业务逻辑；调用 QDirModel::fileInfo、QFileInfo::QFileInfo，返回处理结果。
// 名称：fileInfo
// 地址：0x419460a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::fileInfo(QModelIndex const&) const */

QModelIndex * QDirModel::fileInfo(QModelIndex *param_1)

{
  int in_r2;

  QFileInfo::QFileInfo((QFileInfo *)param_1,(QFileInfo *)(*(int *)(in_r2 + 8) + 4));
  return param_1;
}
