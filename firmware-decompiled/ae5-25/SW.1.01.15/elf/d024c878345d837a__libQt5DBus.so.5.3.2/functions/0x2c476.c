// 功能：QDBusMessage：创建 信号。
// 名称：createSignal
// 地址：0x2c476
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::createSignal(QString const&, QString const&, QString const&) */

QDBusMessage * __thiscall
QDBusMessage::createSignal(QDBusMessage *this,QString *param_1,QString *param_2,QString *param_3)

{
  int iVar1;

  QDBusMessage(this);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x24) = 4;
  QString::operator=((QString *)(iVar1 + 8),param_1);
  QString::operator=((QString *)(*(int *)this + 0xc),param_2);
  QString::operator=((QString *)(*(int *)this + 0x10),param_3);
  return this;
}
