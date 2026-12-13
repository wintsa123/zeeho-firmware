// 功能：功能未能确认；可见对 QObject::connect、Connection 的调用。
// 名称：FUN_00024dc0
// 地址：0x24dc0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024dc0(QObject *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  QObject *pQVar1;
  undefined4 uStack_1c;

  uStack_1c = param_4;
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_2 + 4),"2destroyed(QObject*)",
                   param_1,"1objectDestroyed(QObject*)",1,param_3);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  if ((*(uint *)(param_2 + 8) & 0x221) != 0) {
    pQVar1 = (QObject *)FUN_000333ee(*(undefined4 *)(param_2 + 4));
    if ((*(uint *)(param_2 + 8) & 0x220) != 0) {
      FUN_00032bfc(pQVar1,*(undefined4 *)(param_2 + 4));
      FUN_00032c18(pQVar1,*(undefined4 *)(param_2 + 4));
    }
    QObject::disconnect(pQVar1,"2relaySignal(QObject*,const QMetaObject*,int,QVariantList)",param_1,
                        "1relaySignal(QObject*,const QMetaObject*,int,QVariantList)");
    QObject::connect((Connection *)&uStack_1c,pQVar1,
                     "2relaySignal(QObject*,const QMetaObject*,int,QVariantList)",param_1,
                     "1relaySignal(QObject*,const QMetaObject*,int,QVariantList)",1);
    QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  }
  return;
}
