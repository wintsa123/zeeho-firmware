// 功能：功能未能确认；可见对 QStyleOptionToolBar::QStyleOptionToolBar、QToolBar::initStyleOption 的调用。
// 名称：FUN_41900f40
// 地址：0x41900f40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41900f40(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QStyleOptionToolBar *this;
  undefined1 auStack_80 [8];
  QPoint aQStack_78 [16];
  QStyleOptionToolBar aQStack_68 [76];

  this = *(QStyleOptionToolBar **)(param_1 + 4);
  QStyleOptionToolBar::QStyleOptionToolBar(aQStack_68);
  QToolBar::initStyleOption(this);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x60))(aQStack_78,piVar1,0x35,aQStack_68,this);
  FUN_4187399e(auStack_80,param_2 + 0x14);
  iVar2 = QRect::contains(aQStack_78,SUB41(auStack_80,0));
  if (((iVar2 != 0) && (*(int *)(param_2 + 0x2c) == 1)) &&
     (iVar3 = FUN_41901878(*(undefined4 *)(param_1 + 0x11c)), iVar3 != 0)) {
    FUN_4187399e(aQStack_78,param_2 + 0x14);
    FUN_41900b62(param_1,aQStack_78);
    iVar2 = iVar3;
  }
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_68);
  return iVar2;
}
