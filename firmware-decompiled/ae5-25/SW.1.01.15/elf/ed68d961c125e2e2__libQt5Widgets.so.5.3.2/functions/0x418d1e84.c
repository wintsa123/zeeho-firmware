// 功能：构造 QDateTimeEdit 对象。
// 名称：QDateTimeEdit
// 地址：0x418d1e84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::QDateTimeEdit(QTime const&, QWidget*) */

QDateTimeEdit * __thiscall
QDateTimeEdit::QDateTimeEdit(QDateTimeEdit *this,QTime *param_1,QWidget *param_2)

{
  QAbstractSpinBoxPrivate *pQVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_2c;
  QVariant aQStack_28 [16];

  pQVar1 = operator_new(0x270);
  FUN_418d1568();
  QAbstractSpinBox::QAbstractSpinBox((QAbstractSpinBox *)this,pQVar1,param_2);
  uVar3 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a29b0c;
  *(undefined ***)(this + 8) = &PTR__QDateTimeEdit_41a29bf8;
  iVar2 = QTime::isValid();
  if (iVar2 == 0) {
    QTime::QTime((QTime *)&local_2c,0,0,0,0);
  }
  else {
    local_2c = *(undefined4 *)param_1;
  }
  ::QVariant::QVariant(aQStack_28,(QTime *)&local_2c);
  FUN_418d1b64(uVar3,aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  return this;
}
