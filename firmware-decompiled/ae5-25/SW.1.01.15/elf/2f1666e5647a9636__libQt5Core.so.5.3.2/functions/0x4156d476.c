// 功能：构造 QSettings 对象。
// 名称：QSettings
// 地址：0x4156d476
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::QSettings(QString const&, QString const&, QObject*) */

QSettings * __thiscall
QSettings::QSettings(QSettings *this,QString *param_1,QString *param_2,QObject *param_3)

{
  QObjectPrivate *pQVar1;

  pQVar1 = (QObjectPrivate *)FUN_4156d440(0,0,param_1,param_2);
  QObject::QObject((QObject *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_41788a0c;
  return this;
}
