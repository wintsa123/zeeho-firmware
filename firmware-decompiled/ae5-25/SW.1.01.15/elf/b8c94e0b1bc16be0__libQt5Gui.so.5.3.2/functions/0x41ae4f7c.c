// 功能：实现 frameMargins：处理相关业务逻辑；调用 QWindow::frameMargins，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x18 处的函数指针间接调用。
// 名称：frameMargins
// 地址：0x41ae4f7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::frameMargins() const */

void QWindow::frameMargins(void)

{
  undefined4 *in_r0;
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(*(int *)(in_r1 + 4) + 0x4c);
  if (piVar1 == (int *)0x0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0;
    in_r0[3] = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x18))();
  }
  return;
}
