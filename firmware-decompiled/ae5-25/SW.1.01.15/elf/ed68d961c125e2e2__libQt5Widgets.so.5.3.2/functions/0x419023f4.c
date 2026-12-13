// 功能：功能未能确认；可见对 QMetaObject::cast、QToolBar::orientation 的调用。
// 名称：FUN_419023f4
// 地址：0x419023f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419023f4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  QToolBar *this;
  undefined1 auStack_30 [8];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  this = *(QToolBar **)(*(int *)(param_1 + 4) + 8);
  iVar1 = QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject);
  iVar2 = QToolBar::orientation(this);
  if ((iVar1 == 0) || (iVar3 = QToolBar::isFloating(this), iVar3 != 0)) {
    bVar4 = true;
  }
  else {
    FUN_41876a52(auStack_30,*(int *)(iVar1 + 0x14) + 0x10);
    FUN_41902140(&local_28,param_1,auStack_30);
    if (iVar2 == 2) {
      iVar3 = local_28;
    }
    else {
      iVar3 = local_24;
    }
    FUN_41876a52(&local_20,*(int *)(iVar1 + 0x14) + 0x10);
    if (iVar2 != 2) {
      local_20 = local_1c;
    }
    bVar4 = local_20 <= iVar3;
  }
  FUN_41901752(param_1,bVar4);
  return;
}
