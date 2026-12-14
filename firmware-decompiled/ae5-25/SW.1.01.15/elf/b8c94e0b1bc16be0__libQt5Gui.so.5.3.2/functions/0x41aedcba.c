// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPen::~QPen、operator_delete，根据条件分支处理。
// 名称：FUN_41aedcba
// 地址：0x41aedcba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aedcba(QPen *param_1)

{
  if (param_1 == (QPen *)0x0) {
    return;
  }
  QPen::~QPen(param_1);
  operator_delete(param_1);
  return;
}
