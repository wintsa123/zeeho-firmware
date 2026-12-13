// 功能：功能未能确认；可见对 QMutex::unlock 的调用。
// 名称：FUN_4159969e
// 地址：0x4159969e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159969e(int *param_1)

{
  if (*param_1 != 0) {
    QMutex::unlock();
  }
  *param_1 = 0;
  return;
}
