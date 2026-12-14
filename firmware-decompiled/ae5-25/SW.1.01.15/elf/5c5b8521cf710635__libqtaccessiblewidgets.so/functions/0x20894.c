// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::~QAccessibleWidget，操作全局量 DAT_000372ec、DAT_000373b0，读写参数对象字段，返回处理结果。
// 名称：FUN_00020894
// 地址：0x20894
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_00020894(QAccessibleWidget *param_1)

{
  *(undefined **)param_1 = &DAT_000372ec;
  *(undefined **)(param_1 + 8) = &DAT_000373b0;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
