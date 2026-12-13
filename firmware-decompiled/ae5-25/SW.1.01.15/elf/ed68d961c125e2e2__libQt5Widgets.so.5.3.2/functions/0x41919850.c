// 功能：构造 QMessageBox 对象。
// 名称：QMessageBox
// 地址：0x41919850
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::QMessageBox(QWidget*) */

QMessageBox * __thiscall QMessageBox::QMessageBox(QMessageBox *this,QWidget *param_1)

{
  void *pvVar1;
  QMessageBox *local_20;
  QWidget *apQStack_1c [2];

  local_20 = this;
  apQStack_1c[0] = param_1;
  pvVar1 = operator_new(0x1a4);
  FUN_4191aae0();
  QDialog::QDialog((QDialog *)this,pvVar1,param_1,0x8003100);
  *(undefined ***)(this + 8) = &PTR__QMessageBox_41a2cac4;
  *(undefined ***)this = &PTR_metaObject_41a2c9e0;
  local_20 = (QMessageBox *)&QArrayData::shared_null;
  apQStack_1c[0] = (QWidget *)&QArrayData::shared_null;
  FUN_41919534(*(undefined4 *)(this + 4),&local_20,apQStack_1c);
  FUN_4186e0ca(apQStack_1c);
  FUN_4186e0ca(&local_20);
  return this;
}
