// 功能：功能未能确认；可见对 QAbstractFileEngineIterator 的调用。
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
