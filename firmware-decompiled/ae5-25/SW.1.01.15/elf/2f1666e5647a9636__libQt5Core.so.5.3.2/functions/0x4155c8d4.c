// 功能：功能未能确认；可见对 QMutex::unlock 的调用。
// 名称：FUN_4155c8d4
// 地址：0x4155c8d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155c8d4(int *param_1)

{
  if ((char)param_1[2] != '\0') {
    if (*param_1 != 0) {
      QMutex::unlock();
    }
    if (param_1[1] != 0) {
      QMutex::unlock();
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}
