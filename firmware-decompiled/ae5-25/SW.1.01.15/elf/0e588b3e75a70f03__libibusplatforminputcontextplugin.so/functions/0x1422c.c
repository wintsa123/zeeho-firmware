// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00013f00、QDBusConnection::isConnected、FUN_00014718、FUN_0001479a、operator_new，使用字符串 "org.freedesktop.IBus"，并访问全局量 LAB_00014358，根据条件分支处理。
// 名称：FUN_0001422c
// 地址：0x1422c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

int * FUN_0001422c(int *param_1)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  QList *pQVar4;
  QDBusPendingReplyData aQStack_68 [4];
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar1 = FUN_00013f00();
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = iVar1;
  param_1[4] = (int)&QArrayData::shared_null;
  if (iVar1 == 0) {
    return param_1;
  }
  iVar1 = QDBusConnection::isConnected();
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_00014718(&local_54,"org.freedesktop.IBus");
  FUN_0001479a((QDBusPendingReplyData *)&local_5c,local_54,uStack_50);
  FUN_00014718((QVariant *)&local_40,"/org/freedesktop/IBus");
  FUN_0001479a((QString *)&local_58,local_40,uStack_3c);
  pvVar2 = operator_new(8);
  FUN_00014f48(pvVar2,(QDBusPendingReplyData *)&local_5c,(QString *)&local_58,*param_1,0);
  param_1[1] = (int)pvVar2;
  FUN_000147b4((QString *)&local_58);
  FUN_000147b4((QDBusPendingReplyData *)&local_5c);
  iVar1 = QDBusAbstractInterface::isValid();
  if (iVar1 == 0) {
    local_40 = 1;
    uStack_3c = 0x106;
    local_38 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/platforminputcontexts/ibus/qibusplatforminputcontext.cpp"
    ;
    local_34 = "QIBusPlatformInputContextPrivate::QIBusPlatformInputContextPrivate()";
    local_30 = "default";
    QMessageLogger::warning((char *)&local_40,"QIBusPlatformInputContext: invalid bus.");
    return param_1;
  }
  iVar1 = param_1[1];
  FUN_00014718((QVariant *)&local_40,"QIBusInputContext");
  FUN_0001479a((QString *)&local_58,local_40,uStack_3c);
  FUN_00014c88((QDBusPendingReplyData *)&local_5c,iVar1,(QString *)&local_58);
  FUN_000149b8(&local_54,(QDBusPendingReplyData *)&local_5c);
  QDBusPendingReplyData::~QDBusPendingReplyData((QDBusPendingReplyData *)&local_5c);
  FUN_000147b4((QString *)&local_58);
  iVar1 = QDBusError::isValid();
  if (iVar1 == 0) {
    FUN_00014718((QVariant *)&local_40,"org.freedesktop.IBus");
    FUN_0001479a(&local_60,local_40,uStack_3c);
    local_58 = local_44;
    FUN_00014640();
    local_5c = local_58;
    FUN_00014640();
    pvVar2 = operator_new(8);
    FUN_00014fac(pvVar2,&local_60,(QDBusPendingReplyData *)&local_5c,*param_1,0);
    param_1[2] = (int)pvVar2;
    FUN_000147b4((QDBusPendingReplyData *)&local_5c);
    FUN_000147b4((QString *)&local_58);
    FUN_000147b4(&local_60);
    iVar1 = QDBusAbstractInterface::isValid();
    if (iVar1 != 0) {
      local_64 = 9;
      pQVar4 = (QList *)param_1[2];
      local_60 = &QListData::shared_null;
      QVariant::QVariant((QVariant *)&local_40,3,&local_64,0);
      FUN_00014b7a(&local_60,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      FUN_00014718((QVariant *)&local_40,"SetCapabilities");
      FUN_0001479a((QDBusPendingReplyData *)&local_5c,local_40,uStack_3c);
      QDBusAbstractInterface::asyncCallWithArgumentList((QString *)&local_58,pQVar4);
      FUN_000148c6(aQStack_68,(QString *)&local_58);
      QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)&local_58);
      FUN_000147b4((QDBusPendingReplyData *)&local_5c);
      FUN_000148b0(&local_60);
      QDBusPendingReplyData::~QDBusPendingReplyData(aQStack_68);
      *(undefined1 *)(param_1 + 3) = 1;
      goto LAB_00014358;
    }
    uStack_3c = 0x113;
    pcVar3 = "QIBusPlatformInputContext: invalid input context.";
  }
  else {
    uStack_3c = 0x10c;
    pcVar3 = "QIBusPlatformInputContext: CreateInputContext failed.";
  }
  local_30 = "default";
  local_34 = "QIBusPlatformInputContextPrivate::QIBusPlatformInputContextPrivate()";
  local_38 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/platforminputcontexts/ibus/qibusplatforminputcontext.cpp"
  ;
  local_40 = 1;
  QMessageLogger::warning((char *)&local_40,pcVar3);
LAB_00014358:
  FUN_00014894(&local_54);
  return param_1;
}
