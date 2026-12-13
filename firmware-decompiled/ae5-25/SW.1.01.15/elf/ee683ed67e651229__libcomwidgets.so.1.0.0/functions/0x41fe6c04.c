// 功能：SpHomeIcon：设置 IconText。
// 名称：setIconText
// 地址：0x41fe6c04
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::setIconText(QString const&) */

void __thiscall SpHomeIcon::setIconText(SpHomeIcon *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x58),param_1);
  QWidget::update();
  return;
}
