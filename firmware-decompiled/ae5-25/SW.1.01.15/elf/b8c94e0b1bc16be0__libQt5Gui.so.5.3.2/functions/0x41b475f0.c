// 功能：功能未能确认；可见对 QString::chop、QString::remove 的调用。
// 名称：unquotedLexem
// 地址：0x41b475f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::unquotedLexem() const */

void QCss::Parser::unquotedLexem(void)

{
  int in_r0;
  int iVar1;

  FUN_41b4ca7a();
  iVar1 = FUN_41b4ca1a();
  if (iVar1 == 10) {
    QString::chop(in_r0);
    QString::remove(in_r0,0);
  }
  return;
}
