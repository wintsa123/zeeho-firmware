// 功能：通过过程链接表转发对 QDBusInterface::QDBusInterface 的调用。
// 名称：QDBusInterface
// 地址：0x12904
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void __thiscall
QDBusInterface::QDBusInterface
          (QDBusInterface *this,QString *param_1,QString *param_2,QString *param_3,
          QDBusConnection *param_4,QObject *param_5)

{
  QDBusInterface(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
