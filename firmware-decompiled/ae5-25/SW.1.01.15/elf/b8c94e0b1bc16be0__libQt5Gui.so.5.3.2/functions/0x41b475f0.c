// 功能：实现 unquotedLexem：处理相关业务逻辑；调用 QCss::Parser::unquotedLexem、FUN_41b4ca7a、FUN_41b4ca1a、QString::chop、QString::remove，根据条件分支处理，返回处理结果。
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
