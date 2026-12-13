// 功能：构造 QTextEdit 对象。
// 名称：QTextEdit
// 地址：0x418fc954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::QTextEdit(QWidget*) */

QTextEdit * __thiscall QTextEdit::QTextEdit(QTextEdit *this,QWidget *param_1)

{
  QAbstractScrollAreaPrivate *pQVar1;
  QTextEdit *pQVar2;
  QWidget *local_1c [2];

  pQVar2 = this;
  local_1c[0] = param_1;
  pQVar1 = operator_new(0x1c0);
  FUN_418fc360();
  QAbstractScrollArea::QAbstractScrollArea((QAbstractScrollArea *)this,pQVar1,param_1);
  *(undefined ***)(this + 8) = &PTR__QTextEdit_41a2b704;
  *(undefined ***)this = &PTR_metaObject_41a2b610;
  local_1c[0] = (QWidget *)&QArrayData::shared_null;
  FUN_418fc4fc(*(undefined4 *)(this + 4),local_1c,&PTR_metaObject_41a2b610,&QArrayData::shared_null,
               pQVar2);
  FUN_4186e0ca(local_1c);
  return this;
}
