// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemDelegate::~QAbstractItemDelegate，操作全局量 PTR_LAB_41993808_1_41a31004，返回处理结果。
// 名称：FUN_41993ac4
// 地址：0x41993ac4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractItemDelegate * FUN_41993ac4(QAbstractItemDelegate *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41993808_1_41a31004;
  QAbstractItemDelegate::~QAbstractItemDelegate(param_1);
  return param_1;
}
