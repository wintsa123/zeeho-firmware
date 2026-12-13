// 功能：构造 QPlainTextEdit 对象。
// 名称：QPlainTextEdit
// 地址：0x4191631c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::QPlainTextEdit(QWidget*) */

QPlainTextEdit * __thiscall QPlainTextEdit::QPlainTextEdit(QPlainTextEdit *this,QWidget *param_1)

{
  QAbstractScrollAreaPrivate *pQVar1;
  QPlainTextEdit *pQVar2;
  QWidget *local_1c [2];

  pQVar2 = this;
  local_1c[0] = param_1;
  pQVar1 = operator_new(0x1cc);
  FUN_41914382();
  QAbstractScrollArea::QAbstractScrollArea((QAbstractScrollArea *)this,pQVar1,param_1);
  *(undefined ***)(this + 8) = &PTR__QPlainTextEdit_41a2c430;
  *(undefined ***)this = &PTR_metaObject_41a2c33c;
  local_1c[0] = (QWidget *)&QArrayData::shared_null;
  FUN_419143ec(*(undefined4 *)(this + 4),local_1c,&PTR_metaObject_41a2c33c,&QArrayData::shared_null,
               pQVar2);
  FUN_4186e0ca(local_1c);
  return this;
}
