// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193070c、QAbstractScrollArea::maximumViewportSize、FUN_41876a1c、QWidget::style、QPersistentModelIndex::operator_cast_to_QModelIndex_，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41930934
// 地址：0x41930934
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41930934(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QModelIndex *pQVar5;
  undefined4 uVar6;
  QWidget *this;
  code *pcVar7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  this = *(QWidget **)(param_1 + 4);
  FUN_4193070c();
  local_38 = 0;
  uStack_34 = 0;
  QAbstractScrollArea::maximumViewportSize();
  FUN_41876a1c(&local_28,&local_38,auStack_30);
  *(undefined4 *)(param_1 + 0x2c8) = local_28;
  *(undefined4 *)(param_1 + 0x2cc) = uStack_24;
  *(undefined4 *)(param_1 + 0x2d0) = uStack_20;
  *(undefined4 *)(param_1 + 0x2d4) = uStack_1c;
  piVar1 = (int *)QWidget::style(this);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x11,0,0,0);
  iVar3 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)QWidget::style(this);
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,5,0,0);
    iVar3 = iVar3 << 1;
  }
  if (*(int *)(param_1 + 0x138) == 0) {
    piVar1 = (int *)QWidget::style(this);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,9,0,*(undefined4 *)(param_1 + 0x134));
    iVar2 = iVar2 + iVar3;
  }
  else {
    iVar2 = 0;
  }
  if (*(int *)(param_1 + 0x13c) == 0) {
    piVar1 = (int *)QWidget::style(this);
    iVar4 = (**(code **)(*piVar1 + 0x70))(piVar1,9,0,*(undefined4 *)(param_1 + 0x130));
    iVar3 = iVar3 + iVar4;
  }
  else {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) - iVar2;
  *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) - iVar3;
  piVar1 = *(int **)(param_1 + 0x18c);
  pcVar7 = *(code **)(*piVar1 + 0x40);
  pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x1f0));
  iVar3 = (*pcVar7)(piVar1,pQVar5);
  if (iVar3 < 1) {
    uVar6 = 0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x18c);
    pcVar7 = *(code **)(*piVar1 + 0x3c);
    pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x1f0));
    uVar6 = (*pcVar7)(piVar1,pQVar5);
  }
  (**(code **)(**(int **)(param_1 + 0x29c) + 0x18))(*(int **)(param_1 + 0x29c),uVar6);
  return;
}
