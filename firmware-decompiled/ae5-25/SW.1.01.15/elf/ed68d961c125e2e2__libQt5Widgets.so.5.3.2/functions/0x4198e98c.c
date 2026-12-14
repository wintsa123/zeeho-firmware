// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractTransition::~QAbstractTransition，操作全局量 PTR_LAB_419976c6_1_41a33d14，返回处理结果。
// 名称：FUN_4198e98c
// 地址：0x4198e98c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransition * FUN_4198e98c(QAbstractTransition *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419976c6_1_41a33d14;
  QAbstractTransition::~QAbstractTransition(param_1);
  return param_1;
}
