// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002ae9c、QVariant::userType、QVariant::constData、QDBusArgument::QDBusArgument、QVariant::convert，根据条件分支处理，返回处理结果。
// 名称：FUN_0003a3a2
// 地址：0x3a3a2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusArgument * FUN_0003a3a2(QDBusArgument *param_1,int param_2,undefined4 param_3)

{
  void *pvVar1;
  void *pvVar2;
  QDBusArgument *pQVar3;
  int iVar4;
  int iStack_1c;
  undefined4 uStack_18;

  iStack_1c = param_2;
  uStack_18 = param_3;
  pvVar1 = (void *)FUN_0002ae9c();
  pvVar2 = (void *)QVariant::userType();
  if (pvVar2 == pvVar1) {
    pQVar3 = (QDBusArgument *)QVariant::constData();
    QDBusArgument::QDBusArgument(param_1,pQVar3);
  }
  else {
    QDBusArgument::QDBusArgument((QDBusArgument *)&iStack_1c);
    iVar4 = QVariant::convert(param_2,pvVar1);
    if (iVar4 == 0) {
      QDBusArgument::QDBusArgument(param_1);
    }
    else {
      QDBusArgument::QDBusArgument(param_1,(QDBusArgument *)&iStack_1c);
    }
    QDBusArgument::~QDBusArgument((QDBusArgument *)&iStack_1c);
  }
  return param_1;
}
