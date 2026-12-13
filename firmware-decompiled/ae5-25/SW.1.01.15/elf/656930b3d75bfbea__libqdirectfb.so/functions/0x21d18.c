// 功能：功能未能确认；可见对 QEventDispatcherUNIX 的调用。
// 名称：FUN_00021d18
// 地址：0x21d18
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_00021d18(QEventDispatcherUNIX *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00021d9a_1_00033e54;
  QEventDispatcherUNIX::~QEventDispatcherUNIX(param_1);
  return param_1;
}
