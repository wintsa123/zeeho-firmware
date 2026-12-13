// 功能：构造 QGroupBox 对象。
// 名称：QGroupBox
// 地址：0x418ddfe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::QGroupBox(QString const&, QWidget*) */

QGroupBox * __thiscall QGroupBox::QGroupBox(QGroupBox *this,QString *param_1,QWidget *param_2)

{
  QWidgetPrivate *this_00;

  this_00 = operator_new(0x114);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_418de86c_1_41a2a550;
  *(undefined4 **)(this_00 + 0x100) = &QArrayData::shared_null;
  QWidget::QWidget((QWidget *)this,this_00,param_2,0);
  *(undefined ***)this = &PTR_metaObject_41a2a574;
  *(undefined ***)(this + 8) = &PTR__QGroupBox_41a2a644;
  FUN_418ddeea(*(undefined4 *)(this + 4));
  setTitle((QString *)this);
  return this;
}
