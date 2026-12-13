// 功能：功能未能确认；可见对 QReadWriteLock::lockForRead 的调用。
// 名称：FUN_4159f6ae
// 地址：0x4159f6ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f6ae(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 != 0) && (-1 < (int)(uVar1 << 0x1f))) {
    QReadWriteLock::lockForRead((QReadWriteLock *)(uVar1 & 0xfffffffe));
    *param_1 = *param_1 | 1;
  }
  return;
}
