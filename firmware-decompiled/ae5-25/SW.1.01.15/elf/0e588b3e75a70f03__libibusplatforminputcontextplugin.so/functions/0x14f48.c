// 功能：功能未能确认；可见对 QDBusAbstractInterface::QDBusAbstractInterface 的调用。
// 名称：FUN_00014f48
// 地址：0x14f48
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusAbstractInterface *
FUN_00014f48(QDBusAbstractInterface *param_1,QString *param_2,QString *param_3,
            QDBusConnection *param_4,QObject *param_5)

{
  QDBusAbstractInterface::QDBusAbstractInterface
            (param_1,param_2,param_3,"org.freedesktop.IBus",param_4,param_5);
  *(undefined ***)param_1 = &PTR_LAB_00015c60_1_00028e4c;
  return param_1;
}
