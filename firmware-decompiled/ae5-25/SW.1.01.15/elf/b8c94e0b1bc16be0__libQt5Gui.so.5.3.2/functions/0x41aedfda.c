// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFont::~QFont、operator_delete，根据条件分支处理。
// 名称：FUN_41aedfda
// 地址：0x41aedfda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aedfda(QFont *param_1)

{
  if (param_1 == (QFont *)0x0) {
    return;
  }
  QFont::~QFont(param_1);
  operator_delete(param_1);
  return;
}
