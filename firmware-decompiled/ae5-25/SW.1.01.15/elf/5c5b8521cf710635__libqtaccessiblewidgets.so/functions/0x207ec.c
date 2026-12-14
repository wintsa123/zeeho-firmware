// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::~QAccessibleWidget，操作全局量 PTR_FUN_000207ec_1_00037260、PTR_LAB_0002080c_1_000372c8，读写参数对象字段，返回处理结果。
// 名称：FUN_000207ec
// 地址：0x207ec
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_000207ec(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000207ec_1_00037260;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0002080c_1_000372c8;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
