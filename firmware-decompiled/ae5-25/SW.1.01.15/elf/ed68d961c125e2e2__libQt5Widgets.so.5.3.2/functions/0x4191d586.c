// 功能：实现 rmdir：处理相关业务逻辑；调用 QFileSystemModel::rmdir、filePath、FUN_41921c3a、QDir::QDir、QDir::rmdir，读写参数对象字段，返回处理结果。
// 名称：rmdir
// 地址：0x4191d586
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::rmdir(QModelIndex const&) */

undefined4 QFileSystemModel::rmdir(QModelIndex *param_1)

{
  undefined4 uVar1;
  QModelIndex aQStack_24 [4];
  undefined4 *local_20;
  QDir aQStack_1c [8];

  filePath(aQStack_24);
  FUN_41921c3a(*(int *)(param_1 + 4) + 0x5c,aQStack_24);
  local_20 = &QArrayData::shared_null;
  QDir::QDir(aQStack_1c,(QString *)&local_20);
  uVar1 = QDir::rmdir((QString *)aQStack_1c);
  QDir::~QDir(aQStack_1c);
  FUN_4186e0ca((QString *)&local_20);
  FUN_4186e0ca(aQStack_24);
  return uVar1;
}
