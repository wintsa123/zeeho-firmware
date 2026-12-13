// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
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
