// 功能：功能未能确认；可见对 fromHtml 的调用。
// 名称：fromHtml
// 地址：0x41b41e44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::fromHtml(QString const&) */

QTextDocumentFragment * __thiscall
QTextDocumentFragment::fromHtml(QTextDocumentFragment *this,QString *param_1)

{
  fromHtml(this,param_1,(QTextDocument *)0x0);
  return this;
}
