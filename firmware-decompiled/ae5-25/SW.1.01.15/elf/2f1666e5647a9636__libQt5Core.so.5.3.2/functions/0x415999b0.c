// 功能：QCoreApplication：判断是否为 SetuidAllowed。
// 名称：isSetuidAllowed
// 地址：0x415999b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::isSetuidAllowed() */

undefined1 QCoreApplication::isSetuidAllowed(void)

{
  return QCoreApplicationPrivate::setuidAllowed;
}
