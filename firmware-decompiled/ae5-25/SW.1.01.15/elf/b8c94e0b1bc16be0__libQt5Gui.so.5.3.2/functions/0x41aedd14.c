// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCursor::~QCursor、operator_delete，根据条件分支处理。
// 名称：FUN_41aedd14
// 地址：0x41aedd14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aedd14(QCursor *param_1)

{
  if (param_1 == (QCursor *)0x0) {
    return;
  }
  QCursor::~QCursor(param_1);
  operator_delete(param_1);
  return;
}
