// 功能：调用 SetupListView::specailItemDataChanged 处理状态变化。
// 名称：FUN_000a4140
// 地址：0xa4140
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a4140(SetupListView *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  QVariant aQStack_28 [20];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SetupListView::itemClicked) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SetupListView::specailItemDataChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == SetupListView::setIndexPress) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if ((code *)*puVar2 != SetupListView::listClicked) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 3;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    puVar1 = (undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    SetupListView::itemClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],aQStack_28);
    goto LAB_000a41d6;
  case 1:
    uVar3 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    SetupListView::specailItemDataChanged(param_1,uVar3,aQStack_28,*(undefined1 *)param_4[3]);
    goto LAB_000a41d6;
  case 2:
    SetupListView::setIndexPress(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  case 3:
    puVar1 = (undefined4 *)param_4[1];
    SetupListView::listClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    break;
  case 4:
    uVar3 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    SetupListView::specialItemClicked(param_1,uVar3,aQStack_28);
LAB_000a41d6:
    QVariant::~QVariant(aQStack_28);
    break;
  case 5:
    puVar1 = (undefined4 *)param_4[1];
    SetupListView::listItemClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    break;
  case 6:
    SetupListView::setupItemChanged(param_1,*(QStandardItem **)param_4[1]);
  }
  return;
}
