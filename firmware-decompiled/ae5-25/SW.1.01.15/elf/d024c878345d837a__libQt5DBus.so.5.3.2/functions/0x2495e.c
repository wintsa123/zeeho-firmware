// 功能：功能未能确认；可见对 QReadWriteLock::unlock 的调用。
// 名称：FUN_0002495e
// 地址：0x2495e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002495e(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 == 0) || (-1 < (int)(uVar1 << 0x1f))) {
    return;
  }
  *param_1 = uVar1 & 0xfffffffe;
  QReadWriteLock::unlock();
  return;
}
