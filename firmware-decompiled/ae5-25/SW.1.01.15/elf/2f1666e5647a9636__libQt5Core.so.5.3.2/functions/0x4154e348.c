// 功能：功能未能确认；可见对 QReadWriteLock::lockForWrite 的调用。
// 名称：FUN_4154e348
// 地址：0x4154e348
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154e348(uint *param_1)

{
  if ((*param_1 != 0) && (-1 < (int)(*param_1 << 0x1f))) {
    QReadWriteLock::lockForWrite();
    *param_1 = *param_1 | 1;
  }
  return;
}
