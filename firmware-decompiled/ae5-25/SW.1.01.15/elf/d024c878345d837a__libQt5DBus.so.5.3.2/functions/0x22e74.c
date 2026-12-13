// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// 名称：FUN_00022e74
// 地址：0x22e74
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_00022e74(uint *param_1,uint param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    QMutex::lock();
    *param_1 = *param_1 | 1;
  }
  return param_1;
}
