// 功能：QCoreApplication：设置 SetuidAllowed。
// 名称：setSetuidAllowed
// 地址：0x4159999c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setSetuidAllowed(bool) */

void QCoreApplication::setSetuidAllowed(bool param_1)

{
  QCoreApplicationPrivate::setuidAllowed = param_1;
  return;
}
