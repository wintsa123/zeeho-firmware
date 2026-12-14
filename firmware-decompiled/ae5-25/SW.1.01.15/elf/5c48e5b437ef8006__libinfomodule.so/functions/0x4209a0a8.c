// 功能：处理蓝牙通话状态事件：按 BtCallEvent 枚举更新 btPhoneCallState 系统状态。
// 名称：btPhoneCallStatesChangedSlot
// 地址：0x4209a0a8
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::btPhoneCallStatesChangedSlot(QByteArray, BtCallEvent) */

void __thiscall
InfoModuleImpl::btPhoneCallStatesChangedSlot(InfoModuleImpl *this,undefined4 param_2,int param_3)

{
  QDebug *pQVar1;
  QString aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  if (param_3 == 0x101) {
    QString::QString(aQStack_34,"btPhoneCallState");
    QVariant::QVariant((QVariant *)&local_30,false);
    setSysState(this,aQStack_34,(QVariant *)&local_30);
    QVariant::~QVariant((QVariant *)&local_30);
    QString::~QString(aQStack_34);
    local_30 = 1;
    uStack_2c = 0x119;
    local_28 = "infomoduleimpl.cpp";
    local_24 = "void InfoModuleImpl::btPhoneCallStatesChangedSlot(QByteArray, BtCallEvent)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
    QDebug::operator<<(pQVar1,"\n bt phone call state:false \n");
  }
  else if (param_3 - 0x102U < 3) {
    QString::QString(aQStack_34,"btPhoneCallState");
    QVariant::QVariant((QVariant *)&local_30,true);
    setSysState(this,aQStack_34,(QVariant *)&local_30);
    QVariant::~QVariant((QVariant *)&local_30);
    QString::~QString(aQStack_34);
    local_30 = 1;
    uStack_2c = 0x115;
    local_28 = "infomoduleimpl.cpp";
    local_24 = "void InfoModuleImpl::btPhoneCallStatesChangedSlot(QByteArray, BtCallEvent)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
    QDebug::operator<<(pQVar1,"\n bt phone call state:true \n");
  }
  else {
    local_30 = 1;
    uStack_2c = 0x11c;
    local_28 = "infomoduleimpl.cpp";
    local_24 = "void InfoModuleImpl::btPhoneCallStatesChangedSlot(QByteArray, BtCallEvent)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"infoModule btPhoneCall other event:");
    QDebug::operator<<(pQVar1,param_3);
  }
  QDebug::~QDebug((QDebug *)aQStack_34);
  return;
}
