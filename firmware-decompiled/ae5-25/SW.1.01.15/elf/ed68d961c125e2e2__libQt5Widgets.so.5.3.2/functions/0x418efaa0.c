// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QToolButton::~QToolButton，操作全局量 PTR_metaObject_41a2ad18、PTR_LAB_418efac0_1_41a2adf4，读写参数对象字段，返回处理结果。
// 名称：FUN_418efaa0
// 地址：0x418efaa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton * FUN_418efaa0(QToolButton *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2ad18;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418efac0_1_41a2adf4;
  QToolButton::~QToolButton(param_1);
  return param_1;
}
