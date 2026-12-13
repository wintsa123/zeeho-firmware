// 功能：功能未能确认；可见对 QEventDispatcherUNIX 的调用。
// 名称：FUN_00013b08
// 地址：0x13b08
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_00013b08(QEventDispatcherUNIX *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00013b8a_1_00024e6c;
  QEventDispatcherUNIX::~QEventDispatcherUNIX(param_1);
  return param_1;
}
