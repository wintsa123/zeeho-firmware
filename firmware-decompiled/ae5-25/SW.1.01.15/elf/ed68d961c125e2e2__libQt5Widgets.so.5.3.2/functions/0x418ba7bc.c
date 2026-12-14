// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCommonStyle::~QCommonStyle，操作全局量 PTR_LAB_419929ee_1_41a30a60，返回处理结果。
// 名称：FUN_418ba7bc
// 地址：0x418ba7bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QCommonStyle * FUN_418ba7bc(QCommonStyle *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419929ee_1_41a30a60;
  QCommonStyle::~QCommonStyle(param_1);
  return param_1;
}
