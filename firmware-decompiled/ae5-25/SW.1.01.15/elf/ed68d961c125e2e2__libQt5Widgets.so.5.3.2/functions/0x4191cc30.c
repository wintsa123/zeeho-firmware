// 功能：实现 parent：处理相关业务逻辑；调用 QFileSystemModel::parent、FUN_4191c288、FUN_41920406、FUN_4186dff2、FUN_4191fd4a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：parent
// 地址：0x4191cc30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::parent(QModelIndex const&) const */

QModelIndex * QFileSystemModel::parent(QModelIndex *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_r1;
  int *in_r2;
  int iVar4;
  int iVar5;
  undefined4 local_24 [2];

  if ((((*in_r2 < 0) || (in_r2[1] < 0)) ||
      (iVar4 = *(int *)(in_r1 + 4), in_r2[3] != *(int *)(iVar4 + 4))) ||
     (((iVar1 = FUN_4191c288(iVar4), iVar1 == 0 || (iVar1 = *(int *)(iVar1 + 0x14), iVar1 == 0)) ||
      (iVar1 == iVar4 + 0xc4)))) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x14);
    puVar2 = (undefined4 *)FUN_41920406(iVar5 + 8,iVar1);
    local_24[0] = *puVar2;
    FUN_4186dff2();
    uVar3 = FUN_4191fd4a(iVar5,local_24);
    iVar4 = FUN_4191c8d0(*(undefined4 *)(iVar4 + 0xa8),iVar5,uVar3);
    FUN_4186e0ca(local_24);
    *(int *)param_1 = iVar4;
    if (iVar4 != -1) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(int *)(param_1 + 8) = iVar1;
      *(int *)(param_1 + 0xc) = in_r1;
      return param_1;
    }
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}
