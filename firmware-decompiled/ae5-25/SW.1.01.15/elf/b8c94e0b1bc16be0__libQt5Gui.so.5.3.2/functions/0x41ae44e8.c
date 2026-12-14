// 功能：实现 format：转换、编码或序列化数据；调用 QWindow::format、QSurfaceFormat::QSurfaceFormat，根据条件分支处理，返回处理结果。
// 名称：format
// 地址：0x41ae44e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::format() const */

void QWindow::format(void)

{
  QSurfaceFormat *in_r0;
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(*(int *)(in_r1 + 4) + 0x4c);
  if (piVar1 == (int *)0x0) {
    QSurfaceFormat::QSurfaceFormat(in_r0,(QSurfaceFormat *)(*(int *)(in_r1 + 4) + 0x54));
  }
  else {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}
