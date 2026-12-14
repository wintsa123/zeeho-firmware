// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractButton::~QAbstractButton，操作全局量 PTR_LAB_4190311c_1_41a2ba84、PTR_LAB_41903d50_1_41a2bb60，读写参数对象字段，返回处理结果。
// 名称：FUN_41903d30
// 地址：0x41903d30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractButton * FUN_41903d30(QAbstractButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_4190311c_1_41a2ba84;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41903d50_1_41a2bb60;
  QAbstractButton::~QAbstractButton(param_1);
  return param_1;
}
