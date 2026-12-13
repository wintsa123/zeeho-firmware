// 功能：QWindow：设置 Parent。
// 名称：setParent
// 地址：0x41ae48fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setParent(QWindow*) */

void __thiscall QWindow::setParent(QWindow *this,QWindow *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  QObject::setParent((QObject *)this);
  piVar1 = *(int **)(iVar3 + 0x4c);
  if (piVar1 != (int *)0x0) {
    if ((param_1 == (QWindow *)0x0) || (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x4c), iVar2 == 0))
    {
      iVar2 = 0;
    }
    (**(code **)(*piVar1 + 0x2c))(piVar1,iVar2);
  }
  *(QWindow **)(iVar3 + 0x48) = param_1;
  QGuiApplicationPrivate::updateBlockedStatus(this);
  return;
}
