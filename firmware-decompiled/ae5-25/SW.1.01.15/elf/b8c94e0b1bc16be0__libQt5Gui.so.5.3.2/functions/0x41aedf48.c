// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::~QBrush、operator_delete，根据条件分支处理。
// 名称：FUN_41aedf48
// 地址：0x41aedf48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aedf48(QBrush *param_1)

{
  if (param_1 == (QBrush *)0x0) {
    return;
  }
  QBrush::~QBrush(param_1);
  operator_delete(param_1);
  return;
}
