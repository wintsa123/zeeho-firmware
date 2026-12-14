// 功能：BaseTheme::rejectPairingReq：拒绝蓝牙配对请求；打日志后若配对信息对象 this+0x170 为空则打 Variable is null 日志，否则取 Api_BtPhone::get_btphone_BtPairingReqInfo() 结果，调用 api_btphone_confirm_btPair(this+0x170, 结果) 并将界面回调 (vtable+0x4fc)(this)。
// 名称：rejectPairingReq
// 地址：0xf540c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::rejectPairingReq() */

void __thiscall BaseTheme::rejectPairingReq(BaseTheme *this)

{
  bool bVar1;
  QDebug *pQVar2;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x417;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::rejectPairingReq()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseTheme]");
  QDebug::QDebug(aQStack_3c,pQVar2);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_38,aQStack_3c,aQStack_40);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"rejectPairingReq");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x417);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|rejectPairingReq");
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(int *)(this + 0x170) == 0) {
    local_34 = 1;
    uStack_30 = 0x419;
    local_2c = "../../../baseview/basetheme.cpp";
    local_28 = "virtual void BaseTheme::rejectPairingReq()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseTheme]");
    QDebug::QDebug(aQStack_3c,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_38,aQStack_3c,aQStack_40);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"rejectPairingReq");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x419);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|rejectPairingReq Variable is null ");
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_38);
    QDateTime::~QDateTime(aQStack_40);
    QDebug::~QDebug(aQStack_3c);
    QDebug::~QDebug(aQStack_44);
  }
  else {
    bVar1 = (bool)Api_BtPhone::get_btphone_BtPairingReqInfo();
    Api_BtPhone::api_btphone_confirm_btPair(*(_BTAddr **)(this + 0x170),bVar1);
    (**(code **)(*(int *)this + 0x4fc))(this);
  }
  return;
}
