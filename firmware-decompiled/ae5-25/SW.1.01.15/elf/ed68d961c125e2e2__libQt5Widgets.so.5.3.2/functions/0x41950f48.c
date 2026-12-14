// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QComboBox::~QComboBox，操作全局量 PTR_LAB_419505e4_1_41a2e190、PTR_LAB_41950f68_1_41a2e268，读写参数对象字段，返回处理结果。
// 名称：FUN_41950f48
// 地址：0x41950f48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QComboBox * FUN_41950f48(QComboBox *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419505e4_1_41a2e190;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41950f68_1_41a2e268;
  QComboBox::~QComboBox(param_1);
  return param_1;
}
