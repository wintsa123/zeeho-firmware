// 功能：构造 QFile 对象。
// 名称：QFile
// 地址：0x415548ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::QFile(QFilePrivate&, QObject*) */

QFile * __thiscall QFile::QFile(QFile *this,QFilePrivate *param_1,QObject *param_2)

{
  QFileDevice::QFileDevice((QFileDevice *)this,(QFileDevicePrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41788514;
  return this;
}
