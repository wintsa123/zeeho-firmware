// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::QTextCursor、FUN_4190bafc、QTextCursor::~QTextCursor。
// 名称：FUN_4190e36e
// 地址：0x4190e36e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190e36e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  QTextCursor::QTextCursor((QTextCursor *)&uStack_14);
  FUN_4190bafc(param_1,(QTextCursor *)&uStack_14);
  QTextCursor::~QTextCursor((QTextCursor *)&uStack_14);
  return;
}
