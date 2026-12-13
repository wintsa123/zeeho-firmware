// 功能：构造 QMessageBox 对象。
// 名称：QMessageBox
// 地址：0x4191a3e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::QMessageBox(QString const&, QString const&, QMessageBox::Icon, int, int, int,
   QWidget*, QFlags<Qt::WindowType>) */

QMessageBox * __thiscall
QMessageBox::QMessageBox
          (QMessageBox *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  pvVar1 = operator_new(0x1a4);
  FUN_4191aae0();
  QDialog::QDialog((QDialog *)this,pvVar1,param_8,param_9 | 0x8003000,uVar2);
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2c9e0;
  *(undefined ***)(this + 8) = &PTR__QMessageBox_41a2cac4;
  FUN_41919534(uVar2,param_1,param_2);
  setIcon(this,param_4);
  FUN_41919a8a(uVar2,param_5,param_6,param_7);
  return this;
}
