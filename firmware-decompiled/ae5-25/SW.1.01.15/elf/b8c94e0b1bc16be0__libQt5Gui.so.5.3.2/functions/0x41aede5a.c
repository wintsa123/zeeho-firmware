// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QIcon::~QIcon、operator_delete，根据条件分支处理。
// 名称：FUN_41aede5a
// 地址：0x41aede5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aede5a(QIcon *param_1)

{
  if (param_1 == (QIcon *)0x0) {
    return;
  }
  QIcon::~QIcon(param_1);
  operator_delete(param_1);
  return;
}
