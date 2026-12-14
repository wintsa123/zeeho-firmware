// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b938、QAccessibleInterface::~QAccessibleInterface，操作全局量 PTR_FUN_000242a4_1_00037b1c，读写参数对象字段，返回处理结果。
// 名称：FUN_000242a4
// 地址：0x242a4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleInterface * FUN_000242a4(QAccessibleInterface *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000242a4_1_00037b1c;
  FUN_0001b938(param_1 + 4);
  QAccessibleInterface::~QAccessibleInterface(param_1);
  return param_1;
}
