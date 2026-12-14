// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_4197563c、QObject::QObject、FUN_41975be6，操作全局量 DAT_41a2f688，读写参数对象字段，返回处理结果。
// 名称：FUN_41975c18
// 地址：0x41975c18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41975c18(QObject *param_1,QObject *param_2)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x44);
  FUN_4197563c(pQVar1,param_2);
  QObject::QObject(param_1,pQVar1,param_2);
  *(undefined **)param_1 = &DAT_41a2f688;
  FUN_41975be6(*(undefined4 *)(param_1 + 4));
  return param_1;
}
