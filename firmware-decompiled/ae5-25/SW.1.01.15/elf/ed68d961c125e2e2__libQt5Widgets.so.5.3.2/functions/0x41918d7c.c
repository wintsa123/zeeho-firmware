// 功能：实现 iconPixmap：处理相关业务逻辑；调用 QMessageBox::iconPixmap、QLabel::pixmap、QPixmap::QPixmap，根据条件分支处理，返回处理结果。
// 名称：iconPixmap
// 地址：0x41918d7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::iconPixmap() const */

void QMessageBox::iconPixmap(void)

{
  QPixmap *in_r0;
  QLabel *this;
  int iVar1;
  QPixmap *pQVar2;
  int in_r1;
  int iVar3;

  iVar3 = *(int *)(in_r1 + 4);
  this = *(QLabel **)(iVar3 + 0x15c);
  if ((this == (QLabel *)0x0) || (iVar1 = QLabel::pixmap(this), iVar1 == 0)) {
    QPixmap::QPixmap(in_r0);
  }
  else {
    pQVar2 = (QPixmap *)QLabel::pixmap(*(QLabel **)(iVar3 + 0x15c));
    QPixmap::QPixmap(in_r0,pQVar2);
  }
  return;
}
