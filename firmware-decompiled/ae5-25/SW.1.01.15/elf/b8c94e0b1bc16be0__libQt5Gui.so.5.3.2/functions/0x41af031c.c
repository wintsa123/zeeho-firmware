// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：desktopEnvironment
// 地址：0x41af031c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformServices::desktopEnvironment() const */

QPlatformServices * __thiscall QPlatformServices::desktopEnvironment(QPlatformServices *this)

{
  QByteArray::QByteArray((QByteArray *)this,"UNKNOWN",-1);
  return this;
}
