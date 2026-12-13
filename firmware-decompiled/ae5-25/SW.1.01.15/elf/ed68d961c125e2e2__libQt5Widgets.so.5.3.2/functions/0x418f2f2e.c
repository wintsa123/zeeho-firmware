// 功能：QSpinBox：设置 Prefix。
// 名称：setPrefix
// 地址：0x418f2f2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::setPrefix(QString const&) */

void __thiscall QSpinBox::setPrefix(QSpinBox *this,QString *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  QString::operator=((QString *)(piVar1 + 0x41),param_1);
  (**(code **)(*piVar1 + 0x1c))(piVar1);
  piVar1[0x61] = -1;
  piVar1[0x62] = -1;
  piVar1[99] = -1;
  piVar1[100] = -1;
  QWidget::updateGeometry((QWidget *)this);
  return;
}
