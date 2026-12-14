// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCss::Parser::test，包含循环遍历。
// 名称：FUN_41b4ca94
// 地址：0x41b4ca94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4ca94(Parser *param_1)

{
  int iVar1;

  do {
    iVar1 = QCss::Parser::test(param_1,1);
  } while (iVar1 != 0);
  return;
}
