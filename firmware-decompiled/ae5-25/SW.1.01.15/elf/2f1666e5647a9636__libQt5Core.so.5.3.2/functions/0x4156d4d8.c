// 功能：构造 QSettings 对象。
// 名称：QSettings
// 地址：0x4156d4d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::QSettings(QSettings::Format, QSettings::Scope, QString const&, QString const&,
   QObject*) */

QSettings * __thiscall
QSettings::QSettings
          (QSettings *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,QObject *param_6)

{
  QObjectPrivate *pQVar1;

  pQVar1 = (QObjectPrivate *)FUN_4156d440(param_2,param_3,param_4,param_5,param_4);
  QObject::QObject((QObject *)this,pQVar1,param_6);
  *(undefined ***)this = &PTR_metaObject_41788a0c;
  return this;
}
