// 功能：功能未能确认；可见对 insertAction 的调用。
// 名称：insertActions
// 地址：0x41886652
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::insertActions(QAction*, QList<QAction*>) */

void __thiscall QWidget::insertActions(QWidget *this,QAction *param_1,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  while( true ) {
    iVar1 = *param_3;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar2) break;
    iVar3 = *(int *)(iVar1 + 8) + iVar2;
    iVar2 = iVar2 + 1;
    insertAction(this,param_1,*(QAction **)(iVar1 + iVar3 * 4 + 0x10));
  }
  return;
}
