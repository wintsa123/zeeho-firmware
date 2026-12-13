// 功能：功能未能确认。
// 名称：maximumSize
// 地址：0x41ae4c0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::maximumSize() const */

void QWindow::maximumSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0xa0);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x9c);
  in_r0[1] = uVar1;
  return;
}
