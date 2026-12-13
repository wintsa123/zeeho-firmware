// 功能：QAction：设置 ActionGroup。
// 名称：setActionGroup
// 地址：0x4186d78c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setActionGroup(QActionGroup*) */

void __thiscall QAction::setActionGroup(QAction *this,QActionGroup *param_1)

{
  QAction *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pQVar1 = (QAction *)FUN_4186e0fe(iVar2 + 0x40);
  if (param_1 != (QActionGroup *)pQVar1) {
    if (pQVar1 != (QAction *)0x0) {
      QActionGroup::removeAction(pQVar1);
    }
    FUN_4186e10c(iVar2 + 0x40,param_1);
    if (param_1 != (QActionGroup *)0x0) {
      QActionGroup::addAction((QAction *)param_1);
      return;
    }
  }
  return;
}
