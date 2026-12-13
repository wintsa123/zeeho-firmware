// 功能：QSpinBox：设置 Suffix。
// 名称：setSuffix
// 地址：0x418f2f6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::setSuffix(QString const&) */

void __thiscall QSpinBox::setSuffix(QSpinBox *this,QString *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  QString::operator=((QString *)(piVar1 + 0x42),param_1);
  (**(code **)(*piVar1 + 0x1c))(piVar1);
  piVar1[0x61] = -1;
  piVar1[0x62] = -1;
  QWidget::updateGeometry((QWidget *)this);
  return;
}
