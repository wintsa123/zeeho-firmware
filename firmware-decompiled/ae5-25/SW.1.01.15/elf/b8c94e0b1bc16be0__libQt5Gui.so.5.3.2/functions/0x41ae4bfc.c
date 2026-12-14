// 功能：实现 minimumSize：检查条件或比较数据并返回判断结果；调用 QWindow::minimumSize，返回处理结果。
// 名称：minimumSize
// 地址：0x41ae4bfc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::minimumSize() const */

void QWindow::minimumSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x98);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x94);
  in_r0[1] = uVar1;
  return;
}
