// 功能：QWindow：设置 Geometry。
// 名称：setGeometry
// 地址：0x41ae4f5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setGeometry(int, int, int, int) */

void QWindow::setGeometry(int param_1,int param_2,int param_3,int param_4)

{
  setGeometry((QRect *)param_1);
  return;
}
