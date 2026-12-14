// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant，读写参数对象字段，返回处理结果。
// 名称：FUN_415b721a
// 地址：0x415b721a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_415b721a(QVariant *param_1,QVariant *param_2)

{
  QVariant::QVariant(param_1,param_2);
  QVariant::QVariant(param_1 + 0x10,param_2 + 0x10);
  return param_1;
}
