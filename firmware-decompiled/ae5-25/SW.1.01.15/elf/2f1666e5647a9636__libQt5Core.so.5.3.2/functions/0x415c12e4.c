// 功能：功能未能确认；可见对 QMutex::unlock 的调用。
// 名称：FUN_415c12e4
// 地址：0x415c12e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c12e4(uint *param_1)

{
  if ((int)(*param_1 << 0x1f) < 0) {
    *param_1 = *param_1 & 0xfffffffe;
    QMutex::unlock();
    return;
  }
  return;
}
