// 功能：功能未能确认；函数体调用了 FUN_4191c288、FUN_4191bf28。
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
