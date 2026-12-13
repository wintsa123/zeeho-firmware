// 功能：QCoreApplication：设置 QuitLockEnabled。
// 名称：setQuitLockEnabled
// 地址：0x41599a18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setQuitLockEnabled(bool) */

void QCoreApplication::setQuitLockEnabled(bool param_1)

{
  DAT_4178d0f8 = param_1;
  return;
}
