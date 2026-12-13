// 功能：功能未能确认；可见对 QAbstractTransition 的调用。
// 名称：FUN_415c8926
// 地址：0x415c8926
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransition * FUN_415c8926(QAbstractTransition *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_417880a4;
  QAbstractTransition::~QAbstractTransition(param_1);
  return param_1;
}
