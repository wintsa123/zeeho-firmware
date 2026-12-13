// 功能：功能未能确认；可见对 QMutex 的调用。
// 名称：FUN_41b138a0
// 地址：0x41b138a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_41b138a0(QMutex *param_1)

{
  QMutex::~QMutex(param_1);
  if (DAT_41bfabb0 == -1) {
    DAT_41bfabb0 = -2;
  }
  return param_1;
}
