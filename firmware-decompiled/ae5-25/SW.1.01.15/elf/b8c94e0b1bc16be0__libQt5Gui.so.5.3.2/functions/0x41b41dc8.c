// 功能：功能未能确认；可见对 QTextDocumentFragment、QTextCursor::QTextCursor 的调用。
// 名称：fromHtml
// 地址：0x41b41dc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::fromHtml(QString const&, QTextDocument const*) */

QTextDocumentFragment * __thiscall
QTextDocumentFragment::fromHtml(QTextDocumentFragment *this,QString *param_1,QTextDocument *param_2)

{
  void *pvVar1;
  int iVar2;
  QTextCursor aQStack_68 [32];
  undefined4 local_48;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  QTextCursor aQStack_30 [24];

  QTextDocumentFragment(this);
  QTextCursor::QTextCursor(aQStack_68);
  pvVar1 = operator_new(0xc);
  FUN_41b41c6c(pvVar1,aQStack_68);
  *(void **)this = pvVar1;
  QTextCursor::~QTextCursor(aQStack_68);
  FUN_41b3fc1c(aQStack_68,*(undefined4 *)(*(int *)this + 4),param_1,0,param_2);
  FUN_41b413f0(aQStack_68);
  QTextCursor::~QTextCursor(aQStack_30);
  iVar2 = FUN_41ad6ab4(local_3c);
  if (iVar2 == 0) {
    FUN_41b4010e(local_3c);
  }
  FUN_41ada9e8(auStack_40);
  iVar2 = FUN_41ad6ab4(local_48);
  if (iVar2 == 0) {
    FUN_41b400de(local_48);
  }
  FUN_41b2cc56(aQStack_68);
  return this;
}
