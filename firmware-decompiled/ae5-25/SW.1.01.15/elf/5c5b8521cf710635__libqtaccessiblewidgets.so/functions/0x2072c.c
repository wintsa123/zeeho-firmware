// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::~QAccessibleWidget，操作全局量 PTR_FUN_0002072c_1_000370bc、PTR_LAB_0002074c_1_00037124，读写参数对象字段，返回处理结果。
// 名称：FUN_0002072c
// 地址：0x2072c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0002072c(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0002072c_1_000370bc;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0002074c_1_00037124;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
