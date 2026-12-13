// 功能：功能未能确认；可见对 test、QString::endsWith 的调用。
// 名称：testTokenAndEndsWith
// 地址：0x41b47c24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::testTokenAndEndsWith(QCss::TokenType, QLatin1String) */

int QCss::Parser::testTokenAndEndsWith
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [8];

  iVar1 = test();
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_41b4ca7a(auStack_1c,param_1);
    iVar2 = QString::endsWith(auStack_1c,param_3,param_4,0);
    FUN_41ad6ade(auStack_1c);
    if (iVar2 == 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  return iVar2;
}
