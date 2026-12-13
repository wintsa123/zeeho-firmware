// 功能：通过过程链接表转发对 QDBusConnectionInterface::NameLost 的调用。
// 名称：NameLost
// 地址：0x20bf4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDBusConnectionInterface::NameLost(QDBusConnectionInterface *this,QString *param_1)

{
  NameLost(this,param_1);
  return;
}
