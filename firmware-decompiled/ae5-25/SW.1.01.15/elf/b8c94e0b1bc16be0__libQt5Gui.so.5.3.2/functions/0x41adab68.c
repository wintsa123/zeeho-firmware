// 功能：析构 QPlatformInputContextPlugin 对象。
// 名称：~QPlatformInputContextPlugin
// 地址：0x41adab68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContextPlugin::~QPlatformInputContextPlugin() */

QPlatformInputContextPlugin * __thiscall
QPlatformInputContextPlugin::~QPlatformInputContextPlugin(QPlatformInputContextPlugin *this)

{
  ~QPlatformInputContextPlugin(this);
  operator_delete(this);
  return this;
}
