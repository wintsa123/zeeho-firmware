// 功能：实现 valueFromText：处理相关业务逻辑；调用 QDoubleSpinBox::valueFromText、FUN_4186dff2、QLineEdit::cursorPosition、FUN_418f39b6、QVariant::toDouble，返回处理结果。
// 名称：valueFromText
// 地址：0x418f3dd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::valueFromText(QString const&) const */

undefined4 __thiscall QDoubleSpinBox::valueFromText(QDoubleSpinBox *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  QVariant aQStack_20 [20];

  iVar1 = *(int *)(this + 4);
  local_2c = *(undefined4 *)param_1;
  FUN_4186dff2();
  local_28 = QLineEdit::cursorPosition(*(QLineEdit **)(iVar1 + 0x100));
  local_24 = 2;
  FUN_418f39b6(aQStack_20,iVar1,&local_2c,&local_28,&local_24);
  uVar2 = ::QVariant::toDouble((bool *)aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  FUN_4186e0ca(&local_2c);
  return uVar2;
}
