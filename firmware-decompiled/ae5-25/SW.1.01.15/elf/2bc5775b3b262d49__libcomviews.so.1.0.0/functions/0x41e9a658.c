// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：showavailable_dialogClickedSlot
// 地址：0x41e9a658
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showavailable_dialogClickedSlot(bool) */

void __thiscall BaseControl::showavailable_dialogClickedSlot(BaseControl *this,bool param_1)

{
  QDebug *pQVar1;
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x2e3;
  local_28 = "base/basecontrol.cpp";
  local_24 = "void BaseControl::showavailable_dialogClickedSlot(bool)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showavailable_dialogClickedSlot");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2e3);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_38);
  if (param_1) {
    QString::QString(aQStack_3c,"carplay");
    QVariant::QVariant((QVariant *)&local_30,true);
    local_38 = 0;
    uStack_34 = 0;
    sendUserEvent(this,aQStack_3c,0x15,(QVariant *)&local_30,1,(QDebug *)&local_38);
    QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_38)
    ;
    QVariant::~QVariant((QVariant *)&local_30);
    QString::~QString(aQStack_3c);
  }
  dialogTimeSlot(this);
  return;
}
