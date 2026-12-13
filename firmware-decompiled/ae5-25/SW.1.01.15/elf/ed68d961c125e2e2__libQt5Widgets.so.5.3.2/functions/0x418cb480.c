// 功能：QComboBox：设置 CurrentText。
// 名称：setCurrentText
// 地址：0x418cb480
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setCurrentText(QString const&) */

void QComboBox::setCurrentText(QString *param_1)

{
  int iVar1;
  QString *in_r1;
  QVariant aQStack_40 [16];
  QAccessibleEvent aQStack_30 [36];

  iVar1 = isEditable((QComboBox *)param_1);
  if (iVar1 != 0) {
    if (*(QLineEdit **)(*(int *)(param_1 + 4) + 0x104) != (QLineEdit *)0x0) {
      QLineEdit::setText(*(QLineEdit **)(*(int *)(param_1 + 4) + 0x104),in_r1);
    }
    ::QVariant::QVariant(aQStack_40,in_r1);
    FUN_418cda0c(aQStack_30,param_1,aQStack_40);
    ::QVariant::~QVariant(aQStack_40);
    QAccessible::updateAccessibility(aQStack_30);
    FUN_418c0cc0(aQStack_30);
    return;
  }
  iVar1 = FUN_418ce014(param_1);
  if (iVar1 < 0) {
    return;
  }
  setCurrentIndex((QComboBox *)param_1,iVar1);
  return;
}
