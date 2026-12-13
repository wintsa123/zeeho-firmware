// 功能：功能未能确认；可见对 QCss::Parser::test、QCss::Parser::parseMedium 的调用。
// 名称：FUN_41b4cf06
// 地址：0x41b4cf06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4cf06(Parser *param_1)

{
  int iVar1;

  iVar1 = QCss::Parser::test(param_1,0xc);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    return;
  }
  QCss::Parser::parseMedium((QStringList *)param_1);
  return;
}
