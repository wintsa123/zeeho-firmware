// 功能：构造 QProcess 对象。
// 名称：QProcess
// 地址：0x4155bb30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::QProcess(QObject*) */

QProcess * __thiscall QProcess::QProcess(QProcess *this,QObject *param_1)

{
  QIODevicePrivate *pQVar1;

  pQVar1 = operator_new(0x170);
  FUN_4155ba4c();
  QIODevice::QIODevice((QIODevice *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_4178713c;
  return this;
}
