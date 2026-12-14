// 功能：实现 iconSize：检查条件或比较数据并返回判断结果；调用 QMainWindow::iconSize，返回处理结果。
// 名称：iconSize
// 地址：0x418e39cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::iconSize() const */

void QMainWindow::iconSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x108);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x104);
  in_r0[1] = uVar1;
  return;
}
