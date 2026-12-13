// 功能：功能未能确认；可见对 QIODevice::QIODevice、QObject::connect 的调用。
// 名称：FUN_4155a482
// 地址：0x4155a482
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QIODevice *
FUN_4155a482(QIODevice *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;

  uStack_14 = param_4;
  QIODevice::QIODevice(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_41786fd4;
  *(undefined4 *)(param_1 + 8) = param_2;
  QObject::connect((QObject *)&uStack_14,param_2,"2readyRead()",param_1,"2readyRead()",0,param_3);
  QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  QIODevice::open(param_1,1);
  return param_1;
}
