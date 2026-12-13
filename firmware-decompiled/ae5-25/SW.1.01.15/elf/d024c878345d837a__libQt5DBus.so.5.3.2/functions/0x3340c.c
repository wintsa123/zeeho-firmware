// 功能：构造 QDBusAbstractAdaptor 对象。
// 名称：QDBusAbstractAdaptor
// 地址：0x3340c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractAdaptor::QDBusAbstractAdaptor(QObject*) */

QDBusAbstractAdaptor * __thiscall
QDBusAbstractAdaptor::QDBusAbstractAdaptor(QDBusAbstractAdaptor *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  int iVar1;

  this_00 = operator_new(0x48);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_000579f4;
  this_00[0x44] = (QObjectPrivate)0x0;
  *(undefined4 **)(this_00 + 0x40) = &QArrayData::shared_null;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_00057d74;
  iVar1 = FUN_000333ee(param_1);
  *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  QMetaObject::invokeMethod(iVar1,"polish",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  return this;
}
