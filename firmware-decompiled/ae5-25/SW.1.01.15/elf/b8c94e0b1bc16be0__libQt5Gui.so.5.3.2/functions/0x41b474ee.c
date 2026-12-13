// 功能：Parser：解析 Prio。
// 名称：parsePrio
// 地址：0x41b474ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parsePrio(QCss::Declaration*) */

undefined4 __thiscall QCss::Parser::parsePrio(Parser *this,Declaration *param_1)

{
  *(undefined1 *)(*(int *)param_1 + 0x20) = 1;
  FUN_41b4ca94(this);
  return 1;
}
