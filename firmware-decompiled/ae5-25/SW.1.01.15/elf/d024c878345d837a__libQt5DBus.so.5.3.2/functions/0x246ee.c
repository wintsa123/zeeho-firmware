// 功能：QDBusError：执行赋值操作。
// 名称：operator=
// 地址：0x246ee
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::TEMPNAMEPLACEHOLDERVALUE(QDBusError const&) */

QDBusError * __thiscall QDBusError::operator=(QDBusError *this,QDBusError *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  QString::operator=((QString *)(this + 4),(QString *)(param_1 + 4));
  QString::operator=((QString *)(this + 8),(QString *)(param_1 + 8));
  return this;
}
