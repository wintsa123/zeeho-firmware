// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTableView::~QTableView，操作全局量 PTR_LAB_418c3a8c_1_41a29448、PTR_LAB_418c7f18_1_41a295c0，读写参数对象字段，返回处理结果。
// 名称：FUN_418c7ef8
// 地址：0x418c7ef8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTableView * FUN_418c7ef8(QTableView *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418c3a8c_1_41a29448;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418c7f18_1_41a295c0;
  QTableView::~QTableView(param_1);
  return param_1;
}
