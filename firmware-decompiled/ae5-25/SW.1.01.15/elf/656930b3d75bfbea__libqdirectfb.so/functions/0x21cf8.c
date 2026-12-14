// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QEventDispatcherUNIX::QEventDispatcherUNIX，操作全局量 PTR_LAB_00021d9a_1_00033e54，返回处理结果。
// 名称：FUN_00021cf8
// 地址：0x21cf8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_00021cf8(QEventDispatcherUNIX *param_1,QObject *param_2)

{
  QEventDispatcherUNIX::QEventDispatcherUNIX(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00021d9a_1_00033e54;
  return param_1;
}
