// 功能：功能未能确认；可见对 QAbstractTransition 的调用。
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
