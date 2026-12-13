// 功能：QCommandLinkButton：设置 Description。
// 名称：setDescription
// 地址：0x418ce4a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::setDescription(QString const&) */

void __thiscall QCommandLinkButton::setDescription(QCommandLinkButton *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)(this + 4) + 0x140),param_1);
  QWidget::updateGeometry((QWidget *)this);
  QWidget::update((QWidget *)this);
  return;
}
