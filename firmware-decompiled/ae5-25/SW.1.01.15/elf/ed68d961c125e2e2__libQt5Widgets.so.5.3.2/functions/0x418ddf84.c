// 功能：QGroupBox：设置 标题。
// 名称：setTitle
// 地址：0x418ddf84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::setTitle(QString const&) */

void QGroupBox::setTitle(QString *param_1)

{
  int iVar1;
  QString *in_r1;
  int iVar2;
  QString *this;
  QString *local_28;
  undefined4 local_24;
  QString *pQStack_20;
  undefined4 local_1c;

  iVar2 = *(int *)(param_1 + 4);
  this = (QString *)(iVar2 + 0x100);
  local_28 = param_1;
  iVar1 = ::operator==(this,in_r1);
  if (iVar1 == 0) {
    QString::operator=(this,in_r1);
    FUN_418dde84(iVar2);
    QWidget::update((QWidget *)param_1);
    QWidget::updateGeometry((QWidget *)param_1);
    local_28 = (QString *)QFont::QFont;
    local_24 = 0x800c;
    local_1c = 0xffffffff;
    pQStack_20 = param_1;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
  }
  return;
}
