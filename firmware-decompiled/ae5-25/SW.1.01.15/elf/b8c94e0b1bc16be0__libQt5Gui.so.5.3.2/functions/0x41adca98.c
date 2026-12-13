// 功能：析构 QPlatformThemePlugin 对象。
// 名称：~QPlatformThemePlugin
// 地址：0x41adca98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformThemePlugin::~QPlatformThemePlugin() */

QPlatformThemePlugin * __thiscall
QPlatformThemePlugin::~QPlatformThemePlugin(QPlatformThemePlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf32c4;
  QObject::~QObject((QObject *)this);
  return this;
}
