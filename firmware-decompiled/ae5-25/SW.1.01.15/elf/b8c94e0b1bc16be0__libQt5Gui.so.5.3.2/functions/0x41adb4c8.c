// 功能：析构 QPlatformScreen 对象。
// 名称：~QPlatformScreen
// 地址：0x41adb4c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::~QPlatformScreen() */

QPlatformScreen * __thiscall QPlatformScreen::~QPlatformScreen(QPlatformScreen *this)

{
  ~QPlatformScreen(this);
  operator_delete(this);
  return this;
}
