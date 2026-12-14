// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::state，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ed52
// 地址：0x1ed52
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_0001ed52(int param_1)

{
  QAccessibleWidget::state();
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 2;
  return param_1;
}
