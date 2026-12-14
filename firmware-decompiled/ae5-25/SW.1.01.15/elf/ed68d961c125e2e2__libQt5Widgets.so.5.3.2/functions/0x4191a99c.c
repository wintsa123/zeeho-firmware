// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::~QWidget，操作全局量 PTR_LAB_41918c3c_1_41a2c89c、PTR_LAB_4191a9bc_1_41a2c96c，读写参数对象字段，返回处理结果。
// 名称：FUN_4191a99c
// 地址：0x4191a99c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_4191a99c(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41918c3c_1_41a2c89c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4191a9bc_1_41a2c96c;
  QWidget::~QWidget(param_1);
  return param_1;
}
