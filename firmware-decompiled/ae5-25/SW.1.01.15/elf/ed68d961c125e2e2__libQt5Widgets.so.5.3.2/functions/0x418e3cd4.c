// 功能：实现 corner：处理相关业务逻辑；调用 QMainWindow::corner，返回处理结果。
// 名称：corner
// 地址：0x418e3cd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::corner(Qt::Corner) const */

undefined4 __thiscall QMainWindow::corner(QMainWindow *this,int param_2)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + param_2 * 4 + 0xbc);
}
