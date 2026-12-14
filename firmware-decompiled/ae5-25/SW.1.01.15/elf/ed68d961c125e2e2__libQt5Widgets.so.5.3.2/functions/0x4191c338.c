// 功能：实现 lastModified：处理相关业务逻辑；调用 QFileSystemModel::lastModified、FUN_418cd85a、QDateTime::QDateTime、FUN_4191c288、FUN_4191be80，根据条件分支处理，返回处理结果。
// 名称：lastModified
// 地址：0x4191c338
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::lastModified(QModelIndex const&) const */

QModelIndex * QFileSystemModel::lastModified(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_418cd85a();
  if (iVar1 == 0) {
    QDateTime::QDateTime((QDateTime *)param_1);
  }
  else {
    iVar1 = FUN_4191c288(*(undefined4 *)(in_r1 + 4));
    FUN_4191be80(param_1,*(undefined4 *)(iVar1 + 0x18));
  }
  return param_1;
}
