// 功能：构造 QDateTimeEdit 对象。
// 名称：QDateTimeEdit
// 地址：0x418d1f08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::QDateTimeEdit(QVariant const&, QVariant::Type, QWidget*) */

QDateTimeEdit * __thiscall
QDateTimeEdit::QDateTimeEdit
          (QDateTimeEdit *this,undefined4 param_1,undefined4 param_3,QWidget *param_4)

{
  QAbstractSpinBoxPrivate *pQVar1;
  int iVar2;
  QWidget *pQVar3;

  pQVar3 = param_4;
  pQVar1 = operator_new(0x270);
  FUN_418d1568();
  QAbstractSpinBox::QAbstractSpinBox((QAbstractSpinBox *)this,pQVar1,param_4);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a29b0c;
  *(undefined ***)(this + 8) = &PTR__QDateTimeEdit_41a29bf8;
  *(undefined4 *)(iVar2 + 0x224) = param_3;
  FUN_418d1b64(iVar2,param_1,&PTR_metaObject_41a29b0c,&PTR__QDateTimeEdit_41a29bf8,pQVar3);
  return this;
}
