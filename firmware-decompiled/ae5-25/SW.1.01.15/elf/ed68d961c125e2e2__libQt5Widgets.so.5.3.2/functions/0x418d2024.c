// 功能：构造 QDateEdit 对象。
// 名称：QDateEdit
// 地址：0x418d2024
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateEdit::QDateEdit(QWidget*) */

QDateEdit * __thiscall QDateEdit::QDateEdit(QDateEdit *this,QWidget *param_1)

{
  QDate aQStack_30 [8];
  QVariant aQStack_28 [20];

  QDate::QDate(aQStack_30,2000,1,1);
  ::QVariant::QVariant(aQStack_28,aQStack_30);
  QDateTimeEdit::QDateTimeEdit((QDateTimeEdit *)this,aQStack_28,0xe,param_1);
  ::QVariant::~QVariant(aQStack_28);
  *(undefined ***)this = &PTR_metaObject_41a29d34;
  *(undefined ***)(this + 8) = &PTR__QDateEdit_41a29e20;
  QObject::connect(aQStack_28,this,"2dateChanged(QDate)",this,"2userDateChanged(QDate)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_28);
  return this;
}
