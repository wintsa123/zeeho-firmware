// 功能：QTextDocument：创建 Object。
// 名称：createObject
// 地址：0x41b284cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::createObject(QTextFormat const&) */

QTextList * __thiscall QTextDocument::createObject(QTextDocument *this,QTextFormat *param_1)

{
  int iVar1;
  QTextList *this_00;

  iVar1 = QTextFormat::type(param_1);
  if (iVar1 == 3) {
    this_00 = operator_new(8);
    QTextList::QTextList(this_00,this);
  }
  else {
    iVar1 = QTextFormat::type(param_1);
    if ((iVar1 == 5) && (iVar1 = QTextFormat::intProperty(param_1,0x2f00), iVar1 == 2)) {
      this_00 = operator_new(8);
      QTextTable::QTextTable((QTextTable *)this_00,this);
    }
    else {
      iVar1 = QTextFormat::type(param_1);
      if (iVar1 == 5) {
        this_00 = operator_new(8);
        QTextFrame::QTextFrame((QTextFrame *)this_00,this);
      }
      else {
        this_00 = (QTextList *)0x0;
      }
    }
  }
  return this_00;
}
