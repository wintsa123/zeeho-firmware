// 功能：实现 type：处理相关业务逻辑；调用 QFileSystemModel::type、FUN_418cd85a、FUN_4191c288、FUN_4191c0a2，根据条件分支处理，返回处理结果。
// 名称：type
// 地址：0x4191c300
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::type(QModelIndex const&) const */

QModelIndex * QFileSystemModel::type(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_418cd85a();
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_4191c288(*(undefined4 *)(in_r1 + 4));
    FUN_4191c0a2(param_1,*(undefined4 *)(iVar1 + 0x18));
  }
  return param_1;
}
