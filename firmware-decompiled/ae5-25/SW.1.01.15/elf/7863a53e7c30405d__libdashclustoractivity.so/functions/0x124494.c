// 功能：功能未能确认；可见对 Api_BtPhone::getBtPhoneState、QMessageLogger::debug 的调用。
// 名称：PhoneHistoryDown
// 地址：0x124494
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::PhoneHistoryDown(_BTAddr*) */

void CallInfo::PhoneHistoryDown(_BTAddr *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  _BTAddr *p_Var3;
  QDebug aQStack_38 [4];
  QByteArray aQStack_34 [4];
  QByteArray aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((*(int *)(param_1 + 0xac) != 0) && (iVar1 = Api_BtPhone::getBtPhoneState(), 1 < iVar1)) {
    local_2c = 1;
    uStack_28 = 0x2a;
    local_24 = "../Menu/Dialog/CallInfo.h";
    local_20 = "void CallInfo::PhoneHistoryDown(BtAddr*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CallInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PhoneHistoryDown");
    iVar1 = Api_BtPhone::get_btPhone_LocalConnectStatus();
    QByteArray::QByteArray(aQStack_34,(char *)(iVar1 + 0xc),6);
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_30);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PhoneHistoryDown");
    QDebug::operator<<(pQVar2,0x2a);
    QByteArray::~QByteArray(aQStack_30);
    QByteArray::~QByteArray(aQStack_34);
    QDebug::~QDebug(aQStack_38);
    p_Var3 = *(_BTAddr **)(param_1 + 0xac);
    Api_BtPhone::get_btPhone_LocalConnectStatus();
    Api_BtPhone::app_btphone_historydown(p_Var3);
  }
  return;
}
