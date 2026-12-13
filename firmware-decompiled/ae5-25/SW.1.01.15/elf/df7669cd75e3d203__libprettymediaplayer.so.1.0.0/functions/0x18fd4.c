// 功能：析构 QMediaServiceProviderPlugin 对象。
// 名称：~QMediaServiceProviderPlugin
// 地址：0x18fd4
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMediaServiceProviderPlugin::~QMediaServiceProviderPlugin() */

QMediaServiceProviderPlugin * __thiscall
QMediaServiceProviderPlugin::~QMediaServiceProviderPlugin(QMediaServiceProviderPlugin *this)

{
  *(code **)this = QObjectData::dynamicMetaObject;
  *(code **)(this + 8) = QObject::customEvent;
  QMediaServiceProviderFactoryInterface::~QMediaServiceProviderFactoryInterface
            ((QMediaServiceProviderFactoryInterface *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
