// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00014c88、QDBusPendingReplyData::assign、FUN_00015fb0、FUN_000160ec、QString::fromLatin1_helper，使用字符串 "GetAddress"，并访问全局量 LAB_00015d00，按多分支选择处理路径。
// 名称：FUN_00015cac
// 地址：0x15cac
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015cac(QList *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  QDBusPendingReplyData *this;
  char *pcVar1;
  int iVar2;
  QDBusPendingCall *pQVar3;
  QList *pQStack_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 uStack_1c;

  this = (QDBusPendingReplyData *)&pQStack_28;
  pQStack_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  switch(param_2) {
  case (undefined4 *)0x0:
    FUN_00014c88(&uStack_1c,param_1,param_3[1]);
    pQVar3 = (QDBusPendingCall *)*param_3;
    if (pQVar3 != (QDBusPendingCall *)0x0) {
      QDBusPendingReplyData::assign(pQVar3);
      FUN_00015fb0(pQVar3);
    }
    this = (QDBusPendingReplyData *)&uStack_1c;
    break;
  case (undefined4 *)0x1:
    FUN_000160ec(&uStack_1c,param_1,*(undefined1 *)param_3[1]);
    goto LAB_00015d00;
  case (undefined4 *)0x2:
    local_24 = &QListData::shared_null;
    local_20 = (undefined4 *)QString::fromLatin1_helper("GetAddress",10);
    QDBusAbstractInterface::asyncCallWithArgumentList((QString *)&uStack_1c,param_1);
    QDBusPendingReplyData::QDBusPendingReplyData((QDBusPendingReplyData *)&pQStack_28);
    QDBusPendingReplyData::assign((QDBusPendingCall *)&pQStack_28);
    FUN_00016178(&pQStack_28);
    QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)&uStack_1c);
    FUN_000147b4(&local_20);
    FUN_000148b0(&local_24);
    pQVar3 = (QDBusPendingCall *)*param_3;
    if (pQVar3 != (QDBusPendingCall *)0x0) {
      QDBusPendingReplyData::assign(pQVar3);
      FUN_00016178(pQVar3);
    }
    break;
  case (undefined4 *)0x3:
    iVar2 = 0x11;
    pcVar1 = "ListActiveEngines";
    goto LAB_00015d88;
  case (undefined4 *)0x4:
    iVar2 = 0xb;
    pcVar1 = "ListEngines";
LAB_00015d88:
    local_24 = &QListData::shared_null;
    local_20 = (undefined4 *)QString::fromLatin1_helper(pcVar1,iVar2);
    QDBusAbstractInterface::asyncCallWithArgumentList((QString *)&uStack_1c,param_1);
    QDBusPendingReplyData::QDBusPendingReplyData((QDBusPendingReplyData *)&pQStack_28);
    QDBusPendingReplyData::assign((QDBusPendingCall *)&pQStack_28);
    FUN_00016190(&pQStack_28);
    QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)&uStack_1c);
    FUN_000147b4(&local_20);
    FUN_000148b0(&local_24);
    pQVar3 = (QDBusPendingCall *)*param_3;
    if (pQVar3 != (QDBusPendingCall *)0x0) {
      QDBusPendingReplyData::assign(pQVar3);
      FUN_00016190(pQVar3);
    }
    break;
  case (undefined4 *)0x5:
    FUN_000161c4(&uStack_1c,param_1,param_3[1]);
    pQVar3 = (QDBusPendingCall *)*param_3;
    if (pQVar3 != (QDBusPendingCall *)0x0) {
      QDBusPendingReplyData::assign(pQVar3);
      FUN_000161a8(pQVar3);
    }
    goto LAB_00015e0c;
  case (undefined4 *)0x6:
    FUN_00016060(&uStack_1c,param_1,param_3[1]);
LAB_00015d00:
    pQVar3 = (QDBusPendingCall *)*param_3;
    if (pQVar3 != (QDBusPendingCall *)0x0) {
      QDBusPendingReplyData::assign(pQVar3);
      FUN_0001604c(pQVar3);
    }
LAB_00015e0c:
    this = (QDBusPendingReplyData *)&uStack_1c;
    break;
  default:
    goto switchD_00015cbc_default;
  }
  QDBusPendingReplyData::~QDBusPendingReplyData(this);
switchD_00015cbc_default:
  return;
}
