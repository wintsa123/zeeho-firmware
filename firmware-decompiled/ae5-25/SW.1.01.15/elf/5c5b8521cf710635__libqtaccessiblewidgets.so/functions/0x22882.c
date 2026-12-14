// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024004、FUN_0001e79c、QWidget::mapToGlobal、FUN_00023fe2、QRect::intersects，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022882
// 地址：0x22882
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

uint * FUN_00022882(uint *param_1,int *param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  piVar3 = param_2 + 3;
  FUN_00024004();
  iVar1 = FUN_0001e79c(piVar3);
  local_40 = 0;
  uStack_3c = 0;
  iVar1 = *(int *)(iVar1 + 0x14);
  local_38 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_34 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  FUN_0001e79c(piVar3);
  QWidget::mapToGlobal((QPoint *)&local_30);
  FUN_00023fe2((QRect *)&local_40,(QPoint *)&local_30);
  (**(code **)(*param_2 + 0x38))((QPoint *)&local_30,param_2);
  iVar1 = QRect::intersects((QRect *)&local_40);
  if (iVar1 == 0) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | 2;
  }
  piVar4 = param_2 + 5;
  FUN_0001e79c(piVar3);
  pQVar2 = (QModelIndex *)QAbstractItemView::selectionModel();
  iVar1 = QItemSelectionModel::isSelected(pQVar2);
  if (iVar1 != 0) {
    *(byte *)param_1 = (byte)*param_1 | 2;
  }
  FUN_0001e79c(piVar3);
  QAbstractItemView::selectionModel();
  QItemSelectionModel::currentIndex();
  if ((((param_2[5] == local_30) && (param_2[7] == local_28)) && (param_2[6] == local_2c)) &&
     (local_24 == param_2[8])) {
    *(byte *)param_1 = (byte)*param_1 | 8;
  }
  (**(code **)(*(int *)param_2[8] + 0x48))((QPoint *)&local_30,(int *)param_2[8],piVar4,10);
  iVar1 = QVariant::toInt((bool *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  if (iVar1 == 2) {
    *(byte *)param_1 = (byte)*param_1 | 0x40;
  }
  iVar1 = FUN_000240c0(piVar4);
  if (iVar1 << 0x1f < 0) {
    *param_1 = *param_1 | 0x400004;
    FUN_0001e79c(piVar3);
    iVar1 = QAbstractItemView::selectionMode();
    if (iVar1 == 2) {
      *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) | 2;
    }
    FUN_0001e79c(piVar3);
    iVar1 = QAbstractItemView::selectionMode();
    if (iVar1 == 3) {
      *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) | 4;
    }
  }
  if (param_2[9] == 0x24) {
    FUN_0001e79c(piVar3);
    pQVar2 = (QModelIndex *)FUN_00024108();
    piVar3 = (int *)QAbstractItemView::model();
    iVar1 = (**(code **)(*piVar3 + 0x44))(piVar3,piVar4);
    if (iVar1 != 0) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 0x40;
    }
    iVar1 = QTreeView::isExpanded(pQVar2);
    if (iVar1 != 0) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 8;
    }
  }
  return param_1;
}
