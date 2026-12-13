// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_00019c90
// 地址：0x19c90
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QObject * FUN_00019c90(QObject *param_1)

{
  *(code **)param_1 = QPlatformIntegration::screenAdded;
  QObject::~QObject(param_1);
  return param_1;
}
