// 功能：实现 rowCount：检查条件或比较数据并返回判断结果；调用 QFileSystemModel::rowCount、FUN_418cd85a、FUN_4191c288、FUN_41920000，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rowCount
// 地址：0x4191c96a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::rowCount(QModelIndex const&) const */

undefined4 QFileSystemModel::rowCount(QModelIndex *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  int iVar3;
  undefined8 uVar4;

  if (0 < *(int *)(in_r1 + 4)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 4);
  uVar4 = FUN_418cd85a();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 == 0) {
    iVar3 = iVar3 + 0xd0;
    uVar2 = extraout_r2;
  }
  else {
    uVar4 = FUN_4191c288(iVar3);
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar3 = (int)uVar4 + 0xc;
    uVar2 = extraout_r2_00;
  }
  uVar1 = FUN_41920000(iVar3,uVar1,uVar2,in_r3);
  return uVar1;
}
