// 功能：QTabWidget：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418fb03e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::initStyleOption(QStyleOptionTabWidgetFrame*) const */

void __thiscall QTabWidget::initStyleOption(QTabWidget *this,QStyleOptionTabWidgetFrame *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QTabBar *this_00;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  if (param_1 == (QStyleOptionTabWidgetFrame *)0x0) {
    return;
  }
  iVar7 = *(int *)(this + 4);
  QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
  iVar1 = documentMode();
  if (iVar1 == 0) {
    piVar2 = (int *)QWidget::style((QWidget *)this);
    uVar6 = (**(code **)(*piVar2 + 0x70))(piVar2,5,0,this);
    *(undefined4 *)(param_1 + 0x30) = uVar6;
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  piVar2 = (int *)QWidget::style((QWidget *)this);
  iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x16,0,this);
  iVar4 = QFrame::frameWidth(*(QFrame **)(iVar7 + 0x104));
  iVar5 = QWidget::isVisibleTo(*(QWidget **)(iVar7 + 0x100),(QWidget *)this);
  iVar1 = 0;
  if (iVar5 != 0) {
    (**(code **)(**(int **)(iVar7 + 0x100) + 0x38))(&local_48);
    iVar5 = documentMode();
    iVar1 = local_48;
    iVar4 = iStack_44;
    if (iVar5 != 0) {
      iVar5 = tabPosition(this);
      if ((iVar5 == 3) || (iVar5 = tabPosition(this), iVar5 == 2)) {
        iVar4 = (*(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14)) +
                1;
      }
      else {
        iVar1 = (*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) +
                1;
      }
    }
  }
  if (*(int **)(iVar7 + 300) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  else {
    (**(code **)(**(int **)(iVar7 + 300) + 0x38))(&local_40);
    local_30 = local_40;
    local_2c = iVar4 - iVar3;
    FUN_418dc226(&local_50,&local_40,&local_30);
    *(undefined4 *)(param_1 + 0x44) = local_50;
    *(undefined4 *)(param_1 + 0x48) = uStack_4c;
  }
  if (*(int **)(iVar7 + 0x128) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  else {
    (**(code **)(**(int **)(iVar7 + 0x128) + 0x38))(&local_40);
    local_2c = iVar4 - iVar3;
    local_30 = local_40;
    FUN_418dc226(&local_50,&local_40,&local_30);
    *(undefined4 *)(param_1 + 0x4c) = local_50;
    *(undefined4 *)(param_1 + 0x50) = uStack_4c;
  }
  uVar6 = *(undefined4 *)(iVar7 + 0x11c);
  switch(uVar6) {
  case 0:
    uVar6 = 0;
    if (*(int *)(iVar7 + 0x120) != 0) {
      uVar6 = 4;
    }
    break;
  case 1:
    if (*(int *)(iVar7 + 0x120) != 0) {
      uVar6 = 5;
    }
    break;
  case 2:
    if (*(int *)(iVar7 + 0x120) != 0) {
      uVar6 = 6;
    }
    break;
  case 3:
    if (*(int *)(iVar7 + 0x120) != 0) {
      uVar6 = 7;
    }
    break;
  default:
    goto switchD_418fb136_default;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar6;
switchD_418fb136_default:
  *(int *)(param_1 + 0x3c) = iVar1;
  *(int *)(param_1 + 0x40) = iVar4;
  if ((1 < *(int *)param_1) && (*(int *)(param_1 + 4) == 0xb)) {
    iVar1 = tabBar(this);
    iVar1 = *(int *)(iVar1 + 0x14);
    local_40 = *(int *)(iVar1 + 0x10);
    uStack_3c = *(undefined4 *)(iVar1 + 0x14);
    uStack_38 = *(undefined4 *)(iVar1 + 0x18);
    uStack_34 = *(undefined4 *)(iVar1 + 0x1c);
    iVar7 = *(int *)(iVar1 + 0x10);
    iVar1 = *(int *)(iVar1 + 0x14);
    tabBar(this);
    this_00 = (QTabBar *)tabBar(this);
    QTabBar::currentIndex(this_00);
    QTabBar::tabRect((int)&local_30);
    *(int *)(param_1 + 0x54) = iVar7;
    *(int *)(param_1 + 0x58) = iVar1;
    *(undefined4 *)(param_1 + 0x5c) = uStack_38;
    *(undefined4 *)(param_1 + 0x60) = uStack_34;
    *(int *)(param_1 + 100) = local_30 + iVar7;
    *(int *)(param_1 + 0x68) = local_2c + iVar1;
    *(int *)(param_1 + 0x6c) = local_28 + iVar7;
    *(int *)(param_1 + 0x70) = iVar1 + local_24;
  }
  return;
}
