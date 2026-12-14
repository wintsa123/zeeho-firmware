// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractTransition::~QAbstractTransition，操作全局量 PTR_LAB_415c1266_1_41787f14，返回处理结果。
// 名称：FUN_415c5ecc
// 地址：0x415c5ecc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransition * FUN_415c5ecc(QAbstractTransition *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415c1266_1_41787f14;
  QAbstractTransition::~QAbstractTransition(param_1);
  return param_1;
}
