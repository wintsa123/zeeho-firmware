// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// 名称：FUN_00016aa4
// 地址：0x16aa4
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00016aa4(undefined4 param_1,QList *param_2,void *param_3,undefined4 param_4)

{
  undefined4 local_44;
  undefined4 *local_40;
  undefined1 auStack_3c [4];
  QVariant aQStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;

  local_40 = &QListData::shared_null;
  local_44 = param_4;
  QVariant::QVariant(aQStack_38,10,param_3,0);
  FUN_00014b7a(&local_40,aQStack_38);
  QVariant::QVariant((QVariant *)&local_28,2,&local_44,0);
  FUN_00014b7a(&local_40,(QVariant *)&local_28);
  QVariant::~QVariant((QVariant *)&local_28);
  QVariant::~QVariant(aQStack_38);
  FUN_00014718((QVariant *)&local_28,"PropertyActivate");
  FUN_0001479a(auStack_3c,local_28,uStack_24);
  QDBusAbstractInterface::asyncCallWithArgumentList((QString *)aQStack_38,param_2);
  FUN_000148c6(param_1,aQStack_38);
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_38);
  FUN_000147b4(auStack_3c);
  FUN_000148b0(&local_40);
  return param_1;
}
