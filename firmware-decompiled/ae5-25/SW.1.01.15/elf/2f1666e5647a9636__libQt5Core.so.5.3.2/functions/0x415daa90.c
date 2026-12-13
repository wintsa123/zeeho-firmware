// 功能：由 QAbstractItemModel::qt_metacall（0x415daf4c）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_415daa90
// 地址：0x415daa90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415daa90(QAbstractItemModel *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_ffffffd8;
  uint3 uVar5;
  undefined1 *local_14 [2];

  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar4 = (undefined4 *)*param_4;
      if ((param_3 == 0) && (*(int *)param_4[1] == 2)) {
        uVar2 = FUN_415db110();
        *puVar4 = uVar2;
        return;
      }
      *puVar4 = 0xffffffff;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar4 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QAbstractItemModel::dataChanged) && (puVar3[1] == 0)) {
      *puVar4 = 0;
    }
    if (((code *)*puVar3 == QAbstractItemModel::headerDataChanged) && (puVar3[1] == 0)) {
      *puVar4 = 2;
    }
    if (((code *)*puVar3 == QAbstractItemModel::layoutChanged) && (puVar3[1] == 0)) {
      *puVar4 = 3;
    }
    if (((code *)*puVar3 == QAbstractItemModel::layoutAboutToBeChanged) && (puVar3[1] == 0)) {
      *puVar4 = 6;
    }
    if (((code *)*puVar3 == QAbstractItemModel::rowsAboutToBeInserted) && (puVar3[1] == 0)) {
      *puVar4 = 9;
    }
    if (((code *)*puVar3 == QAbstractItemModel::rowsInserted) && (puVar3[1] == 0)) {
      *puVar4 = 10;
    }
    if (((code *)*puVar3 == QAbstractItemModel::rowsAboutToBeRemoved) && (puVar3[1] == 0)) {
      *puVar4 = 0xb;
    }
    if (((code *)*puVar3 == QAbstractItemModel::rowsRemoved) && (puVar3[1] == 0)) {
      *puVar4 = 0xc;
    }
    if (((code *)*puVar3 == QAbstractItemModel::columnsAboutToBeInserted) && (puVar3[1] == 0)) {
      *puVar4 = 0xd;
    }
    if (((code *)*puVar3 == QAbstractItemModel::columnsInserted) && (puVar3[1] == 0)) {
      *puVar4 = 0xe;
    }
    if (((code *)*puVar3 == QAbstractItemModel::columnsAboutToBeRemoved) && (puVar3[1] == 0)) {
      *puVar4 = 0xf;
    }
    if (((code *)*puVar3 == QAbstractItemModel::columnsRemoved) && (puVar3[1] == 0)) {
      *puVar4 = 0x10;
    }
    if (((code *)*puVar3 == QAbstractItemModel::modelAboutToBeReset) && (puVar3[1] == 0)) {
      *puVar4 = 0x11;
    }
    if (((code *)*puVar3 == QAbstractItemModel::modelReset) && (puVar3[1] == 0)) {
      *puVar4 = 0x12;
    }
    if (((code *)*puVar3 == QAbstractItemModel::rowsAboutToBeMoved) && (puVar3[1] == 0)) {
      *puVar4 = 0x13;
    }
    if (((code *)*puVar3 == QAbstractItemModel::rowsMoved) && (puVar3[1] == 0)) {
      *puVar4 = 0x14;
    }
    if (((code *)*puVar3 == QAbstractItemModel::columnsAboutToBeMoved) && (puVar3[1] == 0)) {
      *puVar4 = 0x15;
    }
    if ((code *)*puVar3 != QAbstractItemModel::columnsMoved) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar4 = 0x16;
      return;
    }
    return;
  }
  uVar5 = (uint3)((uint)in_stack_ffffffd8 >> 8);
  switch(param_3) {
  // 从参数表取出多项参数传给 dataChanged。
  case 0:
    QAbstractItemModel::dataChanged
              (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2],(QVector *)param_4[3]);
    break;
  // 从参数表取出多项参数传给 dataChanged。
  case 1:
    local_14[0] = QArrayData::shared_null;
    QAbstractItemModel::dataChanged
              (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2],(QVector *)local_14);
    FUN_4150a048((QVector *)local_14);
    break;
  // 从参数表取出多项参数传给 headerDataChanged。
  case 2:
    QAbstractItemModel::headerDataChanged
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]
              );
    break;
  // 转入共享处理分支 LAB_415dab1a。
  case 3:
    uVar2 = *(undefined4 *)param_4[2];
    goto LAB_415dab1a;
  // 从参数表取值并调用 layoutChanged。
  case 4:
    uVar2 = 0;
LAB_415dab1a:
    QAbstractItemModel::layoutChanged(param_1,param_4[1],uVar2);
    break;
  // 分派至 layoutChanged。
  case 5:
    local_14[0] = QListData::shared_null;
    QAbstractItemModel::layoutChanged(param_1,local_14,0);
    goto LAB_415dab58;
  // 转入共享处理分支 LAB_415dab3c。
  case 6:
    uVar2 = *(undefined4 *)param_4[2];
    goto LAB_415dab3c;
  // 从参数表取值并调用 layoutAboutToBeChanged。
  case 7:
    uVar2 = 0;
LAB_415dab3c:
    QAbstractItemModel::layoutAboutToBeChanged(param_1,param_4[1],uVar2);
    break;
  // 分派至 layoutAboutToBeChanged。
  case 8:
    local_14[0] = QListData::shared_null;
    QAbstractItemModel::layoutAboutToBeChanged(param_1,local_14,0);
LAB_415dab58:
    FUN_41585758(local_14);
    break;
  // 从参数表取出多项参数传给 rowsAboutToBeInserted。
  case 9:
    QAbstractItemModel::rowsAboutToBeInserted
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],
               (uint)uVar5 << 8);
    break;
  // 从参数表取出多项参数传给 rowsInserted。
  case 10:
    QAbstractItemModel::rowsInserted
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],
               (uint)uVar5 << 8);
    break;
  // 从参数表取出多项参数传给 rowsAboutToBeRemoved。
  case 0xb:
    QAbstractItemModel::rowsAboutToBeRemoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],
               (uint)uVar5 << 8);
    break;
  // 从参数表取出多项参数传给 rowsRemoved。
  case 0xc:
    QAbstractItemModel::rowsRemoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],
               (uint)uVar5 << 8);
    break;
  // 从参数表取出多项参数传给 columnsAboutToBeInserted。
  case 0xd:
    QAbstractItemModel::columnsAboutToBeInserted
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],
               (uint)uVar5 << 8);
    break;
  // 从参数表取出多项参数传给 columnsInserted。
  case 0xe:
    QAbstractItemModel::columnsInserted
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],
               (uint)uVar5 << 8);
    break;
  // 从参数表取出多项参数传给 columnsAboutToBeRemoved。
  case 0xf:
    QAbstractItemModel::columnsAboutToBeRemoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],
               (uint)uVar5 << 8);
    break;
  // 从参数表取出多项参数传给 columnsRemoved。
  case 0x10:
    QAbstractItemModel::columnsRemoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],
               (uint)uVar5 << 8);
    break;
  // 分派至 modelAboutToBeReset。
  case 0x11:
    QAbstractItemModel::modelAboutToBeReset(param_1,0);
    break;
  // 分派至 modelReset。
  case 0x12:
    QAbstractItemModel::modelReset(param_1,0);
    break;
  // 从参数表取出多项参数传给 rowsAboutToBeMoved。
  case 0x13:
    QAbstractItemModel::rowsAboutToBeMoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4],
               *(undefined4 *)param_4[5],0);
    break;
  // 从参数表取出多项参数传给 rowsMoved。
  case 0x14:
    QAbstractItemModel::rowsMoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4],
               *(undefined4 *)param_4[5],0);
    break;
  // 从参数表取出多项参数传给 columnsAboutToBeMoved。
  case 0x15:
    QAbstractItemModel::columnsAboutToBeMoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4],
               *(undefined4 *)param_4[5],0);
    break;
  // 从参数表取出多项参数传给 columnsMoved。
  case 0x16:
    QAbstractItemModel::columnsMoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4],
               *(undefined4 *)param_4[5],0);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x17:
    uVar1 = (**(code **)(*(int *)param_1 + 0xb0))();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x18:
    (**(code **)(*(int *)param_1 + 0xb4))();
    break;
  // 分派至 revert。
  case 0x19:
    QAbstractItemModel::revert();
  }
  return;
}
