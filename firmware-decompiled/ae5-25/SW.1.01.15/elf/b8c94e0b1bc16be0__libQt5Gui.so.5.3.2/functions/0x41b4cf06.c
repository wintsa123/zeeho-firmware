// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCss::Parser::test、QCss::Parser::parseMedium，根据条件分支处理，读写参数对象字段。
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
