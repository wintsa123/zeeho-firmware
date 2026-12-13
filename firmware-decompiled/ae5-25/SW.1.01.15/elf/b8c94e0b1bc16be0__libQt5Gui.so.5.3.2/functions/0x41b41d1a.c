// 功能：构造 QTextDocumentFragment 对象。
// 名称：QTextDocumentFragment
// 地址：0x41b41d1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::QTextDocumentFragment(QTextDocument const*) */

QTextDocumentFragment * __thiscall
QTextDocumentFragment::QTextDocumentFragment(QTextDocumentFragment *this,QTextDocument *param_1)

{
  void *pvVar1;
  QTextDocumentFragment *pQVar2;
  QTextDocument *pQStack_14;

  *(undefined4 *)this = 0;
  if (param_1 != (QTextDocument *)0x0) {
    pQVar2 = this;
    pQStack_14 = param_1;
    QTextCursor::QTextCursor((QTextCursor *)&pQStack_14,param_1);
    QTextCursor::movePosition((QTextCursor *)&pQStack_14,0xb,1,1,pQVar2);
    pvVar1 = operator_new(0xc);
    FUN_41b41c6c(pvVar1,(QTextCursor *)&pQStack_14);
    *(void **)this = pvVar1;
    QTextCursor::~QTextCursor((QTextCursor *)&pQStack_14);
  }
  return this;
}
