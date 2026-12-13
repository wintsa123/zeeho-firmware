// 功能：QComboBox：清除 EditText。
// 名称：clearEditText
// 地址：0x418ca2d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::clearEditText() */

void __thiscall QComboBox::clearEditText(QComboBox *this)

{
  undefined4 *local_44;
  QVariant aQStack_40 [16];
  QAccessibleEvent aQStack_30 [32];

  if (*(QLineEdit **)(*(int *)(this + 4) + 0x104) != (QLineEdit *)0x0) {
    QLineEdit::clear(*(QLineEdit **)(*(int *)(this + 4) + 0x104));
  }
  local_44 = &QArrayData::shared_null;
  ::QVariant::QVariant(aQStack_40,(QString *)&local_44);
  FUN_418cda0c(aQStack_30,this,aQStack_40);
  ::QVariant::~QVariant(aQStack_40);
  FUN_4186e0ca((QString *)&local_44);
  QAccessible::updateAccessibility(aQStack_30);
  FUN_418c0cc0(aQStack_30);
  return;
}
