// 功能：实现 icon：处理相关业务逻辑；调用 QWindow::icon、QIcon::isNull、QIcon::QIcon、QGuiApplication::windowIcon，根据条件分支处理，返回处理结果。
// 名称：icon
// 地址：0x41ae4a0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::icon() const */

void QWindow::icon(void)

{
  QGuiApplication *in_r0;
  int iVar1;
  int in_r1;
  QIcon *this;

  this = (QIcon *)(*(int *)(in_r1 + 4) + 0x60);
  iVar1 = QIcon::isNull(this);
  if (iVar1 == 0) {
    QIcon::QIcon((QIcon *)in_r0,this);
  }
  else {
    QGuiApplication::windowIcon(in_r0);
  }
  return;
}
