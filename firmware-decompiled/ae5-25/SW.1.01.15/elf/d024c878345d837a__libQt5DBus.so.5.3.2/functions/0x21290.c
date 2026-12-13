// 功能：通过过程链接表转发对 QDBusConnection::disconnect 的调用。
// 名称：disconnect
// 地址：0x21290
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QDBusConnection::disconnect
          (QDBusConnection *this,QString *param_1,QString *param_2,QString *param_3,QString *param_4
          ,QStringList *param_5,QString *param_6,QObject *param_7,char *param_8)

{
  disconnect(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
