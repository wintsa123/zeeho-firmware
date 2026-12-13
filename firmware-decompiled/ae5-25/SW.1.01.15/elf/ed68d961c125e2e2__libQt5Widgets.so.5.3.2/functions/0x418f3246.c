// 功能：QDoubleSpinBox：设置 Prefix。
// 名称：setPrefix
// 地址：0x418f3246
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::setPrefix(QString const&) */

void __thiscall QDoubleSpinBox::setPrefix(QDoubleSpinBox *this,QString *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  QString::operator=((QString *)(piVar1 + 0x41),param_1);
                    /* WARNING: Could not recover jumptable at 0x418f325c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))(piVar1);
  return;
}
