// 功能：功能未能确认；通过 *piVar1 + 0x4c 处的函数指针间接调用。
// 名称：mapFromGlobal
// 地址：0x41ae523c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::mapFromGlobal(QPoint const&) const */

QPoint * QWindow::mapFromGlobal(QPoint *param_1)

{
  int *piVar1;
  int iVar2;
  int in_r1;
  int *in_r2;
  int iVar3;
  QPoint *local_20;
  int local_1c;

  iVar3 = *(int *)(in_r1 + 4);
  piVar1 = *(int **)(iVar3 + 0x4c);
  local_20 = param_1;
  local_1c = in_r1;
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1,0), iVar2 == 0)) {
    FUN_41ae674e(&local_20,*(undefined4 *)(in_r1 + 4));
    iVar3 = in_r2[1];
    *(int *)param_1 = *in_r2 - (int)local_20;
    *(int *)(param_1 + 4) = iVar3 - local_1c;
  }
  else {
    (**(code **)(**(int **)(iVar3 + 0x4c) + 0x54))(param_1);
  }
  return param_1;
}
