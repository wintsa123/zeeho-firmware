// 功能：功能未能确认；可见对 QDBusArgument::beginStructure、QVariant::QVariant 的调用。
// 名称：FUN_000155be
// 地址：0x155be
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000155be(int param_1,QDBusArgument *param_2)

{
  QDBusArgument aQStack_3c [4];
  undefined4 local_38 [2];
  undefined4 local_30;
  QVariant aQStack_28 [16];

  QDBusArgument::beginStructure();
  FUN_000153b0(param_1,param_2);
  QDBusArgument::operator>>(param_2,(QString *)(param_1 + 0xc));
  local_30 = 0x80000000;
  local_38[0] = 0;
  QDBusArgument::operator>>(param_2,(QDBusVariant *)local_38);
  QVariant::QVariant(aQStack_28,(QVariant *)local_38);
  FUN_00014e74(aQStack_3c,aQStack_28);
  FUN_00015528(param_1 + 0x10,aQStack_3c);
  QDBusArgument::~QDBusArgument(aQStack_3c);
  QVariant::~QVariant(aQStack_28);
  QDBusArgument::endStructure();
  QVariant::~QVariant((QVariant *)local_38);
  return;
}
