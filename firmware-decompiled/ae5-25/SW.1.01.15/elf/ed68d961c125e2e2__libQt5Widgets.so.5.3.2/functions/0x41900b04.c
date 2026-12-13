// 功能：功能未能确认；可见对 QWidget::childAt 的调用。
// 名称：actionAt
// 地址：0x41900b04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::actionAt(QPoint const&) const */

undefined4 __thiscall QToolBar::actionAt(QToolBar *this,QPoint *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  uVar1 = QWidget::childAt((QWidget *)this,param_1);
  piVar2 = *(int **)(iVar4 + 0x11c);
  iVar3 = (**(code **)(*piVar2 + 0x54))(piVar2,uVar1);
  if (iVar3 == -1) {
    uVar1 = 0;
  }
  else {
    piVar2 = *(int **)(iVar4 + 0x11c);
    iVar3 = (**(code **)(*piVar2 + 0x4c))(piVar2,iVar3);
    uVar1 = *(undefined4 *)(iVar3 + 0xc);
  }
  return uVar1;
}
