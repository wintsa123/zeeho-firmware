// 功能：构造 QSaveFile 对象。
// 名称：QSaveFile
// 地址：0x4156301c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::QSaveFile(QString const&, QObject*) */

QSaveFile * __thiscall QSaveFile::QSaveFile(QSaveFile *this,QString *param_1,QObject *param_2)

{
  QFileDevicePrivate *pQVar1;

  pQVar1 = operator_new(0xc0);
  FUN_41562f4e();
  QFileDevice::QFileDevice((QFileDevice *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41788960;
  QString::operator=((QString *)(*(int *)(this + 4) + 0xb4),param_1);
  return this;
}
