// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac86、QAbstractFileEngineIterator::~QAbstractFileEngineIterator，操作全局量 PTR_FUN_41562e2c_1_4178738c，读写参数对象字段，返回处理结果。
// 名称：FUN_41562e2c
// 地址：0x41562e2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngineIterator * FUN_41562e2c(QAbstractFileEngineIterator *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41562e2c_1_4178738c;
  FUN_414dac86(param_1 + 8);
  QAbstractFileEngineIterator::~QAbstractFileEngineIterator(param_1);
  return param_1;
}
