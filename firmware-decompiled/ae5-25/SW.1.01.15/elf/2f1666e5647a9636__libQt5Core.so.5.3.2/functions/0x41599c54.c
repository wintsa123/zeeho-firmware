// 功能：实现 startingUp：处理相关业务逻辑；调用 QCoreApplication::startingUp，返回处理结果。
// 名称：startingUp
// 地址：0x41599c54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::startingUp() */

byte QCoreApplication::startingUp(void)

{
  return QCoreApplicationPrivate::is_app_running ^ 1;
}
