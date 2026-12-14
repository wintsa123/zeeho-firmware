// 功能：实现 mapToGlobal：处理相关业务逻辑；调用 QWindow::mapToGlobal、FUN_41ae674e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapToGlobal
// 地址：0x41ae51f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::mapToGlobal(QPoint const&) const */

QPoint * QWindow::mapToGlobal(QPoint *param_1)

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
    *(QPoint **)param_1 = local_20 + *in_r2;
    *(int *)(param_1 + 4) = iVar3 + local_1c;
  }
  else {
    (**(code **)(**(int **)(iVar3 + 0x4c) + 0x50))(param_1);
  }
  return param_1;
}
