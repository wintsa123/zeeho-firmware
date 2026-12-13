// 功能：功能未能确认；可见对 QReadWriteLock::lockForWrite 的调用。
// 名称：FUN_0002561a
// 地址：0x2561a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002561a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18 [3];

  local_18[1] = 0x14;
  local_18[0] = param_1;
  local_18[2] = param_3;
  QReadWriteLock::lockForWrite();
  FUN_0002af96(param_1 + 0x54,param_2);
  FUN_0002ab3c(local_18);
  return;
}
