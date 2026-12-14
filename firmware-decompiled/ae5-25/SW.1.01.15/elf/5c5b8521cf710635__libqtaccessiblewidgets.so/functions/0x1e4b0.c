// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::~QAccessibleWidget，操作全局量 PTR_FUN_0001e4b0_1_00036e4c、PTR_LAB_0001e4d0_1_00036eb8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e4b0
// 地址：0x1e4b0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001e4b0(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001e4b0_1_00036e4c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001e4d0_1_00036eb8;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
