// 功能：构造 QDialogButtonBox 对象。
// 名称：QDialogButtonBox
// 地址：0x418d3f86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::QDialogButtonBox(QFlags<QDialogButtonBox::StandardButton>, QWidget*) */

QDialogButtonBox * __thiscall
QDialogButtonBox::QDialogButtonBox(QDialogButtonBox *this,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;

  pvVar1 = operator_new(0x138);
  FUN_418d3608(pvVar1,1);
  QWidget::QWidget((QWidget *)this,pvVar1,param_3,0);
  *(undefined ***)this = &PTR_metaObject_41a29ee8;
  *(undefined ***)(this + 8) = &PTR__QDialogButtonBox_41a29fb8;
  FUN_418d3660(*(undefined4 *)(this + 4));
  FUN_418d3f5c(*(undefined4 *)(this + 4),param_2);
  return this;
}
