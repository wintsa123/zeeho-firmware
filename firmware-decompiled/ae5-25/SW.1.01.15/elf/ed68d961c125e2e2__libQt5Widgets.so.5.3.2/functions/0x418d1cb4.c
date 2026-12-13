// 功能：构造 QDateTimeEdit 对象。
// 名称：QDateTimeEdit
// 地址：0x418d1cb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::QDateTimeEdit(QWidget*) */

QDateTimeEdit * __thiscall QDateTimeEdit::QDateTimeEdit(QDateTimeEdit *this,QWidget *param_1)

{
  QAbstractSpinBoxPrivate *pQVar1;
  undefined4 uVar2;
  QDateTime aQStack_38 [4];
  QTime aQStack_34 [4];
  QDate aQStack_30 [8];
  QVariant aQStack_28 [16];

  pQVar1 = operator_new(0x270);
  FUN_418d1568();
  QAbstractSpinBox::QAbstractSpinBox((QAbstractSpinBox *)this,pQVar1,param_1);
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined ***)(this + 8) = &PTR__QDateTimeEdit_41a29bf8;
  *(undefined ***)this = &PTR_metaObject_41a29b0c;
  QDate::QDate(aQStack_30,2000,1,1);
  QTime::QTime(aQStack_34,0,0,0,0);
  QDateTime::QDateTime(aQStack_38,aQStack_30,aQStack_34,0);
  ::QVariant::QVariant(aQStack_28,aQStack_38);
  FUN_418d1b64(uVar2,aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  QDateTime::~QDateTime(aQStack_38);
  return this;
}
