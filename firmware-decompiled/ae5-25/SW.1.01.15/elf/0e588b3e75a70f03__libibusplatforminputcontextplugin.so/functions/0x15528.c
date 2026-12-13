// 功能：功能未能确认；可见对 QDBusArgument::beginStructure、QDBusArgument::beginArray 的调用。
// 名称：FUN_00015528
// 地址：0x15528
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015528(int param_1,QDBusArgument *param_2)

{
  int iVar1;
  QDBusArgument aQStack_64 [4];
  int local_60 [2];
  undefined4 local_58;
  QVariant aQStack_50 [20];
  undefined1 auStack_3c [28];

  QDBusArgument::beginStructure();
  FUN_000153b0(param_1,param_2);
  QDBusArgument::beginArray();
  while (iVar1 = QDBusArgument::atEnd(), iVar1 == 0) {
    local_58 = 0x80000000;
    local_60[0] = iVar1;
    QDBusArgument::operator>>(param_2,(QDBusVariant *)local_60);
    FUN_00015190(auStack_3c);
    QVariant::QVariant(aQStack_50,(QVariant *)local_60);
    FUN_00014e74(aQStack_64,aQStack_50);
    FUN_000154e0(auStack_3c,aQStack_64);
    QDBusArgument::~QDBusArgument(aQStack_64);
    QVariant::~QVariant(aQStack_50);
    FUN_00015920(param_1 + 0xc,auStack_3c);
    FUN_000150c2(auStack_3c);
    QVariant::~QVariant((QVariant *)local_60);
  }
  QDBusArgument::endArray();
  QDBusArgument::endStructure();
  return;
}
