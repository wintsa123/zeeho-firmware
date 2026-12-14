// 功能：实现 mapFromGlobal：处理相关业务逻辑；调用 QWidget::mapFromGlobal、windowHandle、QWindow::handle、QWindow::mapFromGlobal，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mapFromGlobal
// 地址：0x41892c5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mapFromGlobal(QPoint const&) const */

QPoint * QWidget::mapFromGlobal(QPoint *param_1)

{
  int iVar1;
  QWidget *in_r1;
  int *in_r2;
  int iVar2;
  int iVar3;

  iVar3 = *in_r2;
  iVar2 = in_r2[1];
  do {
    iVar1 = windowHandle(in_r1);
    if ((iVar1 != 0) && (iVar1 = QWindow::handle(), iVar1 != 0)) {
      QWindow::mapFromGlobal(param_1);
      return param_1;
    }
    iVar1 = *(int *)(in_r1 + 0x14);
    iVar3 = iVar3 - *(int *)(iVar1 + 0x10);
    iVar2 = iVar2 - *(int *)(iVar1 + 0x14);
  } while ((-1 < *(int *)(iVar1 + 8) << 0x1f) &&
          (in_r1 = *(QWidget **)(*(int *)(in_r1 + 4) + 8), in_r1 != (QWidget *)0x0));
  *(int *)param_1 = iVar3;
  *(int *)(param_1 + 4) = iVar2;
  return param_1;
}
