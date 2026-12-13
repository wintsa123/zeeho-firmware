// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_0001ca64
// 地址：0x1ca64
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001ca64(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_00033a64;
  FUN_0001ca4e(*(undefined4 *)(param_1 + 8));
  *(code **)param_1 = QPlatformIntegration::screenAdded;
  QObject::~QObject(param_1);
  return param_1;
}
