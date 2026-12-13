// 功能：析构 QPlatformThemePrivate 对象。
// 名称：~QPlatformThemePrivate
// 地址：0x41adbbc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformThemePrivate::~QPlatformThemePrivate() */

QPlatformThemePrivate * __thiscall
QPlatformThemePrivate::~QPlatformThemePrivate(QPlatformThemePrivate *this)

{
  ~QPlatformThemePrivate(this);
  operator_delete(this);
  return this;
}
