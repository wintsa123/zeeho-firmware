// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：hcPhoneCallStatesChangedSlot
// 地址：0x4209a3ec
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::hcPhoneCallStatesChangedSlot(bool) */

void __thiscall InfoModuleImpl::hcPhoneCallStatesChangedSlot(InfoModuleImpl *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x12e;
  local_28 = "infomoduleimpl.cpp";
  local_24 = "void InfoModuleImpl::hcPhoneCallStatesChangedSlot(bool)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hcPhoneCallStatesChangedSlot");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hicar phone call changed,state:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_34);
  QString::QString((QString *)aQStack_34,"hcVoIPCallState");
  QVariant::QVariant((QVariant *)&local_30,param_1);
  setSysState(this,aQStack_34,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QString::~QString((QString *)aQStack_34);
  return;
}
