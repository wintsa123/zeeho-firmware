// 功能：QComboBox：设置 Validator。
// 名称：setValidator
// 地址：0x418c9fda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setValidator(QValidator const*) */

void QComboBox::setValidator(QValidator *param_1)

{
  QValidator *in_r1;

  if (*(QLineEdit **)(*(int *)(param_1 + 4) + 0x104) == (QLineEdit *)0x0) {
    return;
  }
  QLineEdit::setValidator(*(QLineEdit **)(*(int *)(param_1 + 4) + 0x104),in_r1);
  return;
}
