// 功能：实现 index：处理相关业务逻辑；调用 QFileSystemModel::index、FUN_4191d778、FUN_4191c8f4、FUN_4191fb78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：index
// 地址：0x4191dafc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::index(QString const&, int) const */

QString * QFileSystemModel::index(QString *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 in_r2;
  int in_r3;
  undefined4 uVar2;
  QString *local_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  uVar2 = *(undefined4 *)(param_2 + 4);
  local_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = in_r2;
  iStack_14 = in_r3;
  uVar1 = FUN_4191d778(uVar2);
  FUN_4191c8f4(param_1,uVar2,uVar1);
  if (in_r3 != *(int *)(param_1 + 4)) {
    FUN_4191fb78(&local_20,param_1,*(undefined4 *)param_1);
    *(QString **)param_1 = local_20;
    *(int *)(param_1 + 4) = iStack_1c;
    *(undefined4 *)(param_1 + 8) = uStack_18;
    *(int *)(param_1 + 0xc) = iStack_14;
  }
  return param_1;
}
