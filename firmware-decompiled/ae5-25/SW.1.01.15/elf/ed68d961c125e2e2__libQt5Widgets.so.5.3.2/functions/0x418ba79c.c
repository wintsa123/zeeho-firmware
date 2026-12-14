// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCommonStyle::QCommonStyle，操作全局量 PTR_LAB_419929ee_1_41a30a60，返回处理结果。
// 名称：FUN_418ba79c
// 地址：0x418ba79c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QCommonStyle * FUN_418ba79c(QCommonStyle *param_1,QCommonStylePrivate *param_2)

{
  QCommonStyle::QCommonStyle(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_419929ee_1_41a30a60;
  return param_1;
}
