// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::~QAccessibleWidget，操作全局量 PTR_FUN_0002069c_1_00036fa4、PTR_LAB_000206c4_1_0003700c，读写参数对象字段，返回处理结果。
// 名称：FUN_0002069c
// 地址：0x2069c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0002069c(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0002069c_1_00036fa4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_000206c4_1_0003700c;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
