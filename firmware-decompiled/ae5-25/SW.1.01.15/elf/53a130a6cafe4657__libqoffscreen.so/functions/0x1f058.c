// 功能：功能未能确认；可见对 QEventDispatcherUNIX 的调用。
// 名称：FUN_0001f058
// 地址：0x1f058
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_0001f058(QEventDispatcherUNIX *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001f0da_1_0002fe6c;
  QEventDispatcherUNIX::~QEventDispatcherUNIX(param_1);
  return param_1;
}
