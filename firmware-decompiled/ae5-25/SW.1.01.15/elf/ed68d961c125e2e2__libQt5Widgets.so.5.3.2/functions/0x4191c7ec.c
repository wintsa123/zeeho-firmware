// 功能：实现 permissions：处理相关业务逻辑；调用 QFileSystemModel::permissions、FUN_4191c288、FUN_4191bf28，读写参数对象字段，返回处理结果。
// 名称：permissions
// 地址：0x4191c7ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::permissions(QModelIndex const&) const */

void QFileSystemModel::permissions(QModelIndex *param_1)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = FUN_4191c288(*(undefined4 *)(param_1 + 4));
  FUN_4191bf28(*(undefined4 *)((int)uVar1 + 0x18),(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3)
  ;
  return;
}
