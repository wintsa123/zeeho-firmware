// 功能：功能未能确认；可见对 QMediaServiceProviderFactoryInterface、QObject 的调用。
// 名称：FUN_00016f18
// 地址：0x16f18
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QObject * FUN_00016f18(QObject *param_1)

{
  *(code **)param_1 = QObjectData::dynamicMetaObject;
  *(code **)(param_1 + 8) = QFile::setPermissions;
  QMediaServiceProviderFactoryInterface::~QMediaServiceProviderFactoryInterface
            ((QMediaServiceProviderFactoryInterface *)(param_1 + 8));
  QObject::~QObject(param_1);
  return param_1;
}
