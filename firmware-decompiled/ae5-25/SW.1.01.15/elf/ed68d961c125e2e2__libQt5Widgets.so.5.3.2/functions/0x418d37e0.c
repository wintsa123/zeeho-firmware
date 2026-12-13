// 功能：构造 QDialogButtonBox 对象。
// 名称：QDialogButtonBox
// 地址：0x418d37e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::QDialogButtonBox(QWidget*) */

QDialogButtonBox * __thiscall
QDialogButtonBox::QDialogButtonBox(QDialogButtonBox *this,QWidget *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x138);
  FUN_418d3608(pvVar1,1);
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a29ee8;
  *(undefined ***)(this + 8) = &PTR__QDialogButtonBox_41a29fb8;
  FUN_418d3660(*(undefined4 *)(this + 4));
  return this;
}
