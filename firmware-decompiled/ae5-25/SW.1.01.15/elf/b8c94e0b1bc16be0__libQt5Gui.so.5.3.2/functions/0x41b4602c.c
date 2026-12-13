// 功能：构造 QSyntaxHighlighter 对象。
// 名称：QSyntaxHighlighter
// 地址：0x41b4602c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::QSyntaxHighlighter(QTextDocument*) */

QSyntaxHighlighter * __thiscall
QSyntaxHighlighter::QSyntaxHighlighter(QSyntaxHighlighter *this,QTextDocument *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x58);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41bedb9c;
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined2 *)(this_00 + 0x54) = 0;
  *(undefined4 **)(this_00 + 0x48) = &QArrayData::shared_null;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  QObject::QObject((QObject *)this,this_00,(QObject *)param_1);
  *(undefined ***)this = &PTR_metaObject_41bf22bc;
  setDocument(this,param_1);
  return this;
}
