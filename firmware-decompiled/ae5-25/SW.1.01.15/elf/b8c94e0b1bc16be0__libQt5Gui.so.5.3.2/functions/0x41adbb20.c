// 功能：析构 QPlatformIntegrationPlugin 对象。
// 名称：~QPlatformIntegrationPlugin
// 地址：0x41adbb20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegrationPlugin::~QPlatformIntegrationPlugin() */

QPlatformIntegrationPlugin * __thiscall
QPlatformIntegrationPlugin::~QPlatformIntegrationPlugin(QPlatformIntegrationPlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3260;
  QObject::~QObject((QObject *)this);
  return this;
}
