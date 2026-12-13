// 功能：构造 QTextDocumentFragment 对象。
// 名称：QTextDocumentFragment
// 地址：0x41b3fbc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::QTextDocumentFragment(QTextDocumentFragment const&) */

QTextDocumentFragment * __thiscall
QTextDocumentFragment::QTextDocumentFragment
          (QTextDocumentFragment *this,QTextDocumentFragment *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41aefe48();
  }
  return this;
}
