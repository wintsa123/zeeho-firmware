// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：customEvent
// 地址：0x42097d94
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::customEvent(QEvent*) */

void __thiscall InfoModule::customEvent(InfoModule *this,QEvent *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int *piVar3;
  QDebug *this_00;
  int iVar4;
  uint uVar5;
  QStringList *pQVar6;
  QString *pQVar7;
  InfoModuleImpl *pIVar8;
  QDebug aQStack_68 [4];
  QString aQStack_64 [4];
  RefCount *local_60;
  QDebug aQStack_5c [4];
  QVariant *local_58 [2];
  int local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  local_3c = 0xc2;
  this_00 = (QDebug *)local_50;
  local_38 = "infomodule.cpp";
  local_34 = "virtual void InfoModule::customEvent(QEvent*)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"info module");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"customEvent");
  QDebug::operator<<(pQVar1,(uint)*(ushort *)(param_1 + 8));
  QDebug::~QDebug(this_00);
  if (UserType != *(ushort *)(param_1 + 8)) {
    return;
  }
  uVar2 = SysEvent::getEventIdx();
  switch(uVar2) {
  case 8:
    SysEvent::getPriData();
    pQVar6 = (QStringList *)local_58;
    if ((local_50[0] == 0) ||
       (pIVar8 = *(InfoModuleImpl **)(this + 8), pIVar8 == (InfoModuleImpl *)0x0)) {
      local_40 = 1;
      local_3c = 0xce;
      local_38 = "infomodule.cpp";
      local_34 = "virtual void InfoModule::customEvent(QEvent*)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)pQVar6,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xce);
      QDebug::operator<<(pQVar1,"set sys state failed.");
LAB_420984a6:
      QDebug::~QDebug((QDebug *)local_58);
    }
    else {
      EventPrivateData::getEventName();
      EventPrivateData::getEventData();
      iVar4 = InfoModuleImpl::setSysState(pIVar8,pQVar6,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)pQVar6);
      if (iVar4 == 0) {
        local_40 = 1;
        local_3c = 0xca;
        local_38 = "infomodule.cpp";
        local_34 = "virtual void InfoModule::customEvent(QEvent*)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)pQVar6,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
        QDebug::operator<<(pQVar1,"sys state changed,emit sysStateChanged signal.");
        QDebug::~QDebug((QDebug *)pQVar6);
        EventPrivateData::getEventName();
        EventPrivateData::getEventData();
        sysStateChanged(this,pQVar6,(QVariant *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        goto LAB_42097f18;
      }
    }
    break;
  case 9:
    SysEvent::getPriData();
    if ((local_58[0] != (QVariant *)0x0) && (iVar4 = *(int *)(this + 8), iVar4 != 0)) {
      EventPrivateData::getEventName();
      SysEvent::getParameterData();
      uVar2 = QVariant::toBool();
      InfoModuleImpl::getSysState((QVariant *)&local_40,iVar4,(QString *)aQStack_5c,uVar2);
      EventPrivateData::setEventData(local_58[0]);
      QVariant::~QVariant((QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)this_00);
      QString::~QString((QString *)aQStack_5c);
      EventPrivateData::getEventData();
      uVar5 = (uint)local_38 & 0x3fffffff;
      QVariant::~QVariant((QVariant *)&local_40);
      if (uVar5 == 0) {
        SysEvent::setRetVal((int)param_1);
        local_3c = 0xdc;
        local_40 = 1;
        local_38 = "infomodule.cpp";
        local_34 = "virtual void InfoModule::customEvent(QEvent*)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xdc);
        QDebug::operator<<(pQVar1,"get sys state failed.");
      }
      else {
        SysEvent::setRetVal((int)param_1);
        local_3c = 0xd9;
        local_38 = "infomodule.cpp";
        local_40 = 1;
        local_34 = "virtual void InfoModule::customEvent(QEvent*)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get ");
        EventPrivateData::getEventName();
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_64);
        piVar3 = (int *)QDebug::operator<<(pQVar1,"state is:");
        local_60 = (RefCount *)*piVar3;
        *(int *)(local_60 + 0xc) = *(int *)(local_60 + 0xc) + 1;
        EventPrivateData::getEventData();
        operator<<((QString *)aQStack_5c,&local_60,this_00);
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c," ret:");
        iVar4 = SysEvent::getRetVal();
        QDebug::operator<<(pQVar1,iVar4);
LAB_42098392:
        QDebug::~QDebug(aQStack_5c);
        QVariant::~QVariant((QVariant *)this_00);
        QDebug::~QDebug((QDebug *)&local_60);
        QString::~QString(aQStack_64);
        this_00 = aQStack_68;
      }
LAB_420983ac:
      QDebug::~QDebug(this_00);
    }
    goto LAB_42097f74;
  case 10:
    SysEvent::getParameterData();
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&local_40);
    SysEvent::getPriData();
    if ((local_50[0] == 0) ||
       (pIVar8 = *(InfoModuleImpl **)(this + 8), pIVar8 == (InfoModuleImpl *)0x0)) {
      local_40 = 1;
      local_3c = 0xea;
      local_38 = "infomodule.cpp";
      local_34 = "virtual void InfoModule::customEvent(QEvent*)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xea);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set smartphone info failed.Type: ");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_60);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ModuleName:");
      EventPrivateData::getEventName();
      QDebug::operator<<(pQVar1,(QString *)local_58);
      QString::~QString((QString *)local_58);
      QDebug::~QDebug(aQStack_5c);
    }
    else {
      EventPrivateData::getEventName();
      EventPrivateData::getEventData();
      iVar4 = InfoModuleImpl::setSmartPhoneInfo
                        (pIVar8,(QString *)&local_60,(QString *)local_58,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)local_58);
      if (iVar4 == 0) {
        local_40 = 1;
        local_3c = 0xe6;
        local_38 = "infomodule.cpp";
        local_34 = "virtual void InfoModule::customEvent(QEvent*)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_58,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
        QDebug::operator<<(pQVar1,"sys smartphone info changed,emit smartPhoneInfoChanged signal.");
        QDebug::~QDebug((QDebug *)local_58);
        local_58[0] = (QVariant *)local_60;
        QtPrivate::RefCount::ref(local_60);
        EventPrivateData::getEventName();
        EventPrivateData::getEventData();
        smartPhoneInfoChanged(this,(QString *)local_58,(QString *)aQStack_5c,(QVariant *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        QString::~QString((QString *)aQStack_5c);
        QString::~QString((QString *)local_58);
      }
    }
    QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)this_00);
    QString::~QString((QString *)&local_60);
    return;
  case 0xb:
    SysEvent::getPriData();
    if ((local_58[0] != (QVariant *)0x0) && (iVar4 = *(int *)(this + 8), iVar4 != 0)) {
      SysEvent::getParameterData();
      QVariant::toString();
      InfoModuleImpl::getSysState((QVariant *)&local_40,iVar4,(QString *)aQStack_5c,0);
      EventPrivateData::setEventData(local_58[0]);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_5c);
      QVariant::~QVariant((QVariant *)this_00);
      EventPrivateData::getEventData();
      uVar5 = (uint)local_38 & 0x3fffffff;
      QVariant::~QVariant((QVariant *)&local_40);
      if (uVar5 != 0) {
        SysEvent::setRetVal((int)param_1);
        local_3c = 0xf5;
        local_38 = "infomodule.cpp";
        local_40 = 1;
        local_34 = "virtual void InfoModule::customEvent(QEvent*)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get ");
        EventPrivateData::getEventName();
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_64);
        piVar3 = (int *)QDebug::operator<<(pQVar1,"state is:");
        local_60 = (RefCount *)*piVar3;
        *(int *)(local_60 + 0xc) = *(int *)(local_60 + 0xc) + 1;
        EventPrivateData::getEventData();
        operator<<((QString *)aQStack_5c,&local_60,this_00);
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c," ret:");
        iVar4 = SysEvent::getRetVal();
        QDebug::operator<<(pQVar1,iVar4);
        goto LAB_42098392;
      }
      SysEvent::setRetVal((int)param_1);
      local_3c = 0xf8;
      local_40 = 1;
      local_38 = "infomodule.cpp";
      local_34 = "virtual void InfoModule::customEvent(QEvent*)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf8);
      QDebug::operator<<(pQVar1,"get smartphone state failed.");
      goto LAB_420983ac;
    }
LAB_42097f74:
    this_00 = (QDebug *)local_58;
    break;
  case 0xc:
    SysEvent::getPriData();
    if ((local_50[0] == 0) || (pQVar7 = *(QString **)(this + 8), pQVar7 == (QString *)0x0)) {
      local_40 = 1;
      local_3c = 0x103;
      local_38 = "infomodule.cpp";
      local_34 = "virtual void InfoModule::customEvent(QEvent*)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_58,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x103);
      QDebug::operator<<(pQVar1,"set sys state failed.");
      goto LAB_420984a6;
    }
    pQVar6 = (QStringList *)aQStack_5c;
    EventPrivateData::getEventName();
    EventPrivateData::getEventData();
    QVariant::toStringList();
    InfoModuleImpl::regActivityDepends(pQVar7,pQVar6);
    QList<QString>::~QList((QList<QString> *)local_58);
    QVariant::~QVariant((QVariant *)&local_40);
LAB_42097f18:
    QString::~QString((QString *)pQVar6);
    break;
  default:
    goto switchD_42097e28_caseD_d;
  case 0x12:
    SysEvent::getPriData();
    if ((local_50[0] != 0) && (pQVar6 = *(QStringList **)(this + 8), pQVar6 != (QStringList *)0x0))
    {
      EventPrivateData::getEventData();
      QVariant::toStringList();
      InfoModuleImpl::checkModuleReady(pQVar6);
      QList<QString>::~QList((QList<QString> *)local_58);
      QVariant::~QVariant((QVariant *)&local_40);
      SysEvent::setRetVal((int)param_1);
    }
  }
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)this_00);
switchD_42097e28_caseD_d:
  return;
}
