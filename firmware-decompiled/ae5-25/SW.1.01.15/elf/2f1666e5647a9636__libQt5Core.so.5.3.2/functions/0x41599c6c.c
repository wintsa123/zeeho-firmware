// 功能：功能未能确认。
// 名称：closingDown
// 地址：0x41599c6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::closingDown() */

undefined1 QCoreApplication::closingDown(void)

{
  return QCoreApplicationPrivate::is_app_closing;
}
