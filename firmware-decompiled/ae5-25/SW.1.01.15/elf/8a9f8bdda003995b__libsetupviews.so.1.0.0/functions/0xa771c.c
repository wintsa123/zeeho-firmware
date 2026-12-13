// 功能：调用 SmartPhoneListView::specialItemDataChanged 处理状态变化。
// 名称：FUN_000a771c
// 地址：0xa771c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a771c(SmartPhoneListView *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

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
    if (((code *)*puVar2 == SmartPhoneListView::itemClicked) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SmartPhoneListView::specialItemDataChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == SmartPhoneListView::setIndexPress) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if ((code *)*puVar2 != SmartPhoneListView::listClicked) {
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
    SmartPhoneListView::itemClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],aQStack_28);
    goto LAB_000a77c0;
  case 1:
    uVar3 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    SmartPhoneListView::specialItemDataChanged(param_1,uVar3,aQStack_28,*(undefined1 *)param_4[3]);
    goto LAB_000a77c0;
  case 2:
    SmartPhoneListView::setIndexPress(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  case 3:
    puVar1 = (undefined4 *)param_4[1];
    SmartPhoneListView::listClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    break;
  case 4:
    SmartPhoneListView::exitList();
    break;
  case 5:
    uVar3 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    SmartPhoneListView::specialItemClicked(param_1,uVar3,aQStack_28);
LAB_000a77c0:
    QVariant::~QVariant(aQStack_28);
    break;
  case 6:
    puVar1 = (undefined4 *)param_4[1];
    SmartPhoneListView::listItemClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    break;
  case 7:
    SmartPhoneListView::setupItemChanged(param_1,*(QStandardItem **)param_4[1]);
    break;
  case 8:
    SmartPhoneListView::showHelpView(param_1,*(QStandardItem **)param_4[1]);
    break;
  case 9:
    SmartPhoneListView::exitHelpViewForDisableButton(param_1,*(bool *)param_4[1]);
    break;
  case 10:
    SmartPhoneListView::exitHelpView(param_1);
    break;
  case 0xb:
    SmartPhoneListView::showHelpViewForDisButton(param_1,*(QStandardItem **)param_4[1]);
    break;
  case 0xc:
    SmartPhoneListView::changeDisableButtonState(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xd:
    SmartPhoneListView::updateModel(param_1);
  }
  return;
}
