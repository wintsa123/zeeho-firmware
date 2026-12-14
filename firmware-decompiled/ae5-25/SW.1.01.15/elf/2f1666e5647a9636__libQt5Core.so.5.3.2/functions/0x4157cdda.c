// 功能：实现 allowMove：复制、移动或整理数据；调用 QAbstractItemModelPrivate::allowMove、FUN_4157fc28、FUN_4157fc0e、FUN_4157fc50、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：allowMove
// 地址：0x4157cdda
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::allowMove(QModelIndex const&, int, int, QModelIndex const&, int,
   Qt::Orientation) */

uint __thiscall
QAbstractItemModelPrivate::allowMove
          (undefined4 param_1_00,undefined4 param_1,int param_2,int param_3,int *param_4,int param_5
          ,int param_7)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int iStack_28;
  int iStack_24;

  uVar1 = FUN_4157fc28(param_4);
  if (uVar1 == 0) {
    local_30 = *param_4;
    local_2c = param_4[1];
    iStack_28 = param_4[2];
    iStack_24 = param_4[3];
    if (param_7 == 2) {
      param_5 = local_30;
    }
    else {
      param_5 = local_2c;
    }
    while (uVar1 = FUN_4157fc28(&local_30,param_1), uVar1 == 0) {
      iVar2 = FUN_4157fc0e(&local_30);
      if (iVar2 == 0) {
        return 1;
      }
      if (param_7 == 2) {
        param_5 = local_30;
      }
      else {
        param_5 = local_2c;
      }
      FUN_4157fc50(&local_40,&local_30);
      local_30 = local_40;
      local_2c = iStack_3c;
      iStack_28 = iStack_38;
      iStack_24 = iStack_34;
    }
    if (param_5 < param_2) {
      return uVar1;
    }
    bVar3 = SBORROW4(param_3,param_5);
    param_5 = param_3 - param_5;
  }
  else {
    if (param_5 < param_2) {
      return uVar1;
    }
    bVar3 = SBORROW4(param_3 + 1,param_5);
    param_5 = (param_3 + 1) - param_5;
  }
  return (uint)(param_5 < 0 != bVar3);
}
