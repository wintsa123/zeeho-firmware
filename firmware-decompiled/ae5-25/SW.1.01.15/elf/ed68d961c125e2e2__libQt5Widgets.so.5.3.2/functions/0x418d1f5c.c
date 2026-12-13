// 功能：构造 QTimeEdit 对象。
// 名称：QTimeEdit
// 地址：0x418d1f5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeEdit::QTimeEdit(QWidget*) */

QTimeEdit * __thiscall QTimeEdit::QTimeEdit(QTimeEdit *this,QWidget *param_1)

{
  QTime aQStack_2c [4];
  QVariant aQStack_28 [16];

  QTime::QTime(aQStack_2c,0,0,0,0);
  ::QVariant::QVariant(aQStack_28,aQStack_2c);
  QDateTimeEdit::QDateTimeEdit((QDateTimeEdit *)this,aQStack_28,0xf,param_1);
  ::QVariant::~QVariant(aQStack_28);
  *(undefined ***)this = &PTR_metaObject_41a29c20;
  *(undefined ***)(this + 8) = &PTR__QTimeEdit_41a29d0c;
  QObject::connect(aQStack_28,this,"2timeChanged(QTime)",this,"2userTimeChanged(QTime)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_28);
  return this;
}
