// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194af92、QMimeData::~QMimeData，操作全局量 PTR_LAB_419486ce_1_41a2db88，读写参数对象字段，返回处理结果。
// 名称：FUN_4194afa8
// 地址：0x4194afa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeData * FUN_4194afa8(QMimeData *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419486ce_1_41a2db88;
  FUN_4194af92(param_1 + 8);
  QMimeData::~QMimeData(param_1);
  return param_1;
}
