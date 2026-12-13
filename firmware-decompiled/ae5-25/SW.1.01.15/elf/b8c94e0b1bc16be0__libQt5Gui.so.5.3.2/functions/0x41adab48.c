// 功能：析构 QPlatformInputContextPlugin 对象。
// 名称：~QPlatformInputContextPlugin
// 地址：0x41adab48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContextPlugin::~QPlatformInputContextPlugin() */

QPlatformInputContextPlugin * __thiscall
QPlatformInputContextPlugin::~QPlatformInputContextPlugin(QPlatformInputContextPlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3200;
  QObject::~QObject((QObject *)this);
  return this;
}
