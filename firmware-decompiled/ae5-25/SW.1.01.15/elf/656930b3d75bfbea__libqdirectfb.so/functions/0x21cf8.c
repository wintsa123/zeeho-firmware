// 功能：功能未能确认；可见对 QEventDispatcherUNIX::QEventDispatcherUNIX 的调用。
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
