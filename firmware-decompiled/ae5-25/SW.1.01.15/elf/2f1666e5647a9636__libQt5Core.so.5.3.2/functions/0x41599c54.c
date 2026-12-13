// 功能：功能未能确认。
// 名称：startingUp
// 地址：0x41599c54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::startingUp() */

byte QCoreApplication::startingUp(void)

{
  return QCoreApplicationPrivate::is_app_running ^ 1;
}
