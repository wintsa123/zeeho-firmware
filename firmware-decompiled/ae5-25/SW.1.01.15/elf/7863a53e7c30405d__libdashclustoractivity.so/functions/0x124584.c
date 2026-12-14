// 功能：CallInfo::ReInit：蓝牙电话状态 <2 直接返回；否则清空通话历史、设 this+0xcc=0x14a 并启动 this+0xc4 定时器，随后条件满足时记录地址 HEX 并再次下发 app_btphone_historydown。
// 名称：ReInit
// 地址：0x124584
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::ReInit(QSharedPointer<OperatorWidget>) */

void CallInfo::ReInit(int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  _BTAddr *p_Var3;
  QDebug aQStack_38 [4];
  QByteArray aQStack_34 [4];
  QByteArray aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  iVar2 = Api_BtPhone::getBtPhoneState();
  if (iVar2 < 2) {
    return;
  }
  QList<BtPhoneHistoryRecord>::clear();
  *(undefined4 *)(param_1 + 0xcc) = 0x14a;
  QTimer::start(*(int *)(param_1 + 0xc4));
  if ((*(int *)(param_1 + 0xac) != 0) && (iVar2 = Api_BtPhone::getBtPhoneState(), 1 < iVar2)) {
    uStack_2c = 1;
    uStack_28 = 0x2a;
    pcStack_24 = "../Menu/Dialog/CallInfo.h";
    pcStack_20 = "void CallInfo::PhoneHistoryDown(BtAddr*)";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CallInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PhoneHistoryDown");
    iVar2 = Api_BtPhone::get_btPhone_LocalConnectStatus();
    QByteArray::QByteArray(aQStack_34,(char *)(iVar2 + 0xc),6);
    QByteArray::toHex();
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_30);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PhoneHistoryDown");
    QDebug::operator<<(pQVar1,0x2a);
    QByteArray::~QByteArray(aQStack_30);
    QByteArray::~QByteArray(aQStack_34);
    QDebug::~QDebug(aQStack_38);
    p_Var3 = *(_BTAddr **)(param_1 + 0xac);
    Api_BtPhone::get_btPhone_LocalConnectStatus();
    Api_BtPhone::app_btphone_historydown(p_Var3);
  }
  return;
}
