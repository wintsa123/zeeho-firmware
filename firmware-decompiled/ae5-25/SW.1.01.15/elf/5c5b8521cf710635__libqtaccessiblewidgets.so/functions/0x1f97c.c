// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f954、QTextCursor::removeSelectedText、QTextCursor::~QTextCursor。
// 名称：FUN_0001f97c
// 地址：0x1f97c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001f97c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_c;

  uStack_c = param_2;
  FUN_0001f954((QTextCursor *)&uStack_c,param_1,param_2,param_3,param_1);
  QTextCursor::removeSelectedText();
  QTextCursor::~QTextCursor((QTextCursor *)&uStack_c);
  return;
}
