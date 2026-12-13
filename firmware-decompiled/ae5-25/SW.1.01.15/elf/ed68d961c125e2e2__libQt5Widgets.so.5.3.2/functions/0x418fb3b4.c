// 功能：QTabWidget：设置 TabPosition。
// 名称：setTabPosition
// 地址：0x418fb3b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setTabPosition(QTabWidget::TabPosition) */

void __thiscall QTabWidget::setTabPosition(QTabWidget *this,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QTabWidget *this_00;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x11c) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x11c) = param_2;
  uVar2 = *(undefined4 *)(iVar1 + 0x11c);
  this_00 = *(QTabWidget **)(iVar1 + 4);
  switch(uVar2) {
  case 0:
    uVar2 = 0;
    if (*(int *)(iVar1 + 0x120) != 0) {
      uVar2 = 4;
    }
    break;
  case 1:
    if (*(int *)(iVar1 + 0x120) != 0) {
      uVar2 = 5;
    }
    break;
  case 2:
    if (*(int *)(iVar1 + 0x120) != 0) {
      uVar2 = 6;
    }
    break;
  case 3:
    if (*(int *)(iVar1 + 0x120) != 0) {
      uVar2 = 7;
    }
    break;
  default:
    goto QTabWidget_setUpLayout;
  }
  QTabBar::setShape(*(QTabBar **)(iVar1 + 0x100),uVar2);
QTabWidget_setUpLayout:
  setUpLayout(this_00,false);
  return;
}
