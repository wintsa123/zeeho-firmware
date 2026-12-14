// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QItemDelegate::~QItemDelegate，操作全局量 PTR_LAB_41993820_1_41a30f94，返回处理结果。
// 名称：FUN_41993a98
// 地址：0x41993a98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QItemDelegate * FUN_41993a98(QItemDelegate *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41993820_1_41a30f94;
  QItemDelegate::~QItemDelegate(param_1);
  return param_1;
}
