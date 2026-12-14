// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractButton::~QAbstractButton，操作全局量 PTR_LAB_41995872_1_41a32968、PTR_LAB_419958e8_1_41a32a44，读写参数对象字段，返回处理结果。
// 名称：FUN_419958c8
// 地址：0x419958c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractButton * FUN_419958c8(QAbstractButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41995872_1_41a32968;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_419958e8_1_41a32a44;
  QAbstractButton::~QAbstractButton(param_1);
  return param_1;
}
