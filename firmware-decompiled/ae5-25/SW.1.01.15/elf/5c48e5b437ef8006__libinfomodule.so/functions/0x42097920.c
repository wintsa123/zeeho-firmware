// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：activityEnable
// 地址：0x42097920
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::activityEnable(QString const&, bool) */

void __thiscall InfoModule::activityEnable(InfoModule *this,QString *param_1,bool param_2)

{
  QDebug *pQVar1;
  InfoModuleImpl *pIVar2;
  QDebug aQStack_34 [4];
  RefCount *local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = (RefCount *)0x1;
  uStack_2c = 0x60;
  local_28 = "infomodule.cpp";
  local_24 = "void InfoModule::activityEnable(const QString&, bool)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"entryChangedSlot:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_34);
  pIVar2 = *(InfoModuleImpl **)(this + 8);
  if (pIVar2 != (InfoModuleImpl *)0x0) {
    local_30 = *(RefCount **)param_1;
    QtPrivate::RefCount::ref(local_30);
    InfoModuleImpl::entryChange(pIVar2,(QString *)&local_30,param_2);
    QString::~QString((QString *)&local_30);
  }
  QVariant::QVariant((QVariant *)&local_30,param_2);
  entryChangedSig(this,param_1,(QString *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  return;
}
