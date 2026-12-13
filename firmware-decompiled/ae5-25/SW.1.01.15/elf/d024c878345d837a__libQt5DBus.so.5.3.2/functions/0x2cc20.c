// 功能：功能未能确认；可见对 QListData::append、QVariant::QVariant 的调用。
// 名称：operator<<
// 地址：0x2cc20
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::TEMPNAMEPLACEHOLDERVALUE(QVariant const&) */

QDBusMessage * __thiscall QDBusMessage::operator<<(QDBusMessage *this,QVariant *param_1)

{
  undefined4 *puVar1;
  QVariant *this_00;

  if (*(uint *)**(undefined4 **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_0002446a(*(undefined4 **)this,0x7fffffff,1);
  }
  this_00 = operator_new(0x10);
  QVariant::QVariant(this_00,param_1);
  *puVar1 = this_00;
  return this;
}
