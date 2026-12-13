// 功能：BaseWidget：更新 TC_open_state。
// 名称：update_TC_open_state
// 地址：0x101788
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_TC_open_state(_tStrInfo_SetIt2) */

void __thiscall BaseWidget::update_TC_open_state(BaseWidget *this,uint param_2)

{
  byte bVar1;
  QDebug *pQVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  QDebug aQStack_68 [4];
  QDateTime aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  MCUCOMModule::mcucom_get_indicator_lamp();
  bVar1 = local_4c._3_1_;
  uVar4 = param_2 >> 8 & 0xff;
  local_4c = 1;
  local_48 = 0xbd5;
  local_44 = "../../../baseview/basewidget.cpp";
  local_40 = "void BaseWidget::update_TC_open_state(_tStrInfo_SetIt2)";
  local_3c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_68,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_60,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_5c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_5c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbd5);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_open_state");
  QString::QString(aQStack_58,"===|update_TC_open_state: %1, %2");
  QString::arg(aQStack_54,aQStack_58,bVar1,0,10,0x20);
  QString::arg(aQStack_50,aQStack_54,uVar4,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDateTime::~QDateTime(aQStack_64);
  QDebug::~QDebug(aQStack_68);
  *(undefined4 *)(this + 0xc4) = 1;
  iVar3 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar3 + 0xe) & 0x18) == 0) {
    *(uint *)(this + 0xc4) = (*(byte *)(iVar3 + 0xe) & 0x1f) >> 3;
LAB_00101c3e:
    iVar3 = **(int **)(this + 0x44);
LAB_0010196a:
    pcVar5 = *(code **)(iVar3 + 0x26c);
    goto LAB_00101960;
  }
  iVar3 = ConfigWord::GetInstance();
  if (((*(char *)(iVar3 + 10) == '\x19') ||
      (iVar3 = ConfigWord::GetInstance(), *(char *)(iVar3 + 10) == -0x80)) ||
     (iVar3 = ConfigWord::GetInstance(), *(char *)(iVar3 + 10) == -0x7f)) {
    if (bVar1 == 3) goto LAB_001018e0;
    if (1 < bVar1) {
      return;
    }
    iVar3 = **(int **)(this + 0x44);
    if (uVar4 == 0) {
      *(undefined4 *)(this + 0xc4) = 0;
      goto LAB_00101976;
    }
    if (bVar1 == 0) {
      *(undefined4 *)(this + 0xc4) = 0;
      goto LAB_0010196a;
    }
    *(undefined4 *)(this + 0xc4) = 2;
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    if (*(char *)(iVar3 + 10) != '\x1b') {
      return;
    }
    if (bVar1 == 6) {
      local_4c = 1;
      local_48 = 0xbed;
      local_44 = "../../../baseview/basewidget.cpp";
      local_40 = "void BaseWidget::update_TC_open_state(_tStrInfo_SetIt2)";
      local_3c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_5c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbed);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_open_state");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 6");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_50);
      QString::~QString(aQStack_54);
      QDateTime::~QDateTime((QDateTime *)aQStack_58);
      QDebug::~QDebug((QDebug *)aQStack_5c);
      *(undefined4 *)(this + 0xc4) = 2;
      return;
    }
    if ((bVar1 != 2) && (bVar1 != 5)) {
      if (bVar1 == 3) {
        local_4c = 1;
        local_48 = 0xbf6;
        local_44 = "../../../baseview/basewidget.cpp";
        local_40 = "void BaseWidget::update_TC_open_state(_tStrInfo_SetIt2)";
        local_3c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_5c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbf6);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_open_state");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 3");
        QDebug::operator<<(pQVar2,endl);
        QString::~QString(aQStack_50);
        QString::~QString(aQStack_54);
        QDateTime::~QDateTime((QDateTime *)aQStack_58);
        QDebug::~QDebug((QDebug *)aQStack_5c);
        *(undefined4 *)(this + 0xc4) = 0;
        iVar3 = **(int **)(this + 0x44);
LAB_00101976:
        pcVar5 = *(code **)(iVar3 + 0x260);
        goto LAB_00101960;
      }
      local_4c = 1;
      if (bVar1 == 1) {
        local_48 = 0xbfb;
        local_44 = "../../../baseview/basewidget.cpp";
        local_40 = "void BaseWidget::update_TC_open_state(_tStrInfo_SetIt2)";
        local_3c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_5c,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbfb);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_open_state");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 1");
        QDebug::operator<<(pQVar2,endl);
        QString::~QString(aQStack_50);
        QString::~QString(aQStack_54);
        QDateTime::~QDateTime((QDateTime *)aQStack_58);
        QDebug::~QDebug((QDebug *)aQStack_5c);
        *(undefined4 *)(this + 0xc4) = 0;
        pcVar5 = *(code **)(**(int **)(this + 0x44) + 0x264);
        goto LAB_00101960;
      }
      local_48 = 0xbff;
      local_44 = "../../../baseview/basewidget.cpp";
      local_40 = "void BaseWidget::update_TC_open_state(_tStrInfo_SetIt2)";
      local_3c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_5c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbff);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_open_state");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 0/4/7");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_50);
      QString::~QString(aQStack_54);
      QDateTime::~QDateTime((QDateTime *)aQStack_58);
      QDebug::~QDebug((QDebug *)aQStack_5c);
      *(undefined4 *)(this + 0xc4) = 0;
      goto LAB_00101c3e;
    }
    local_4c = 1;
    local_48 = 0xbf1;
    local_44 = "../../../baseview/basewidget.cpp";
    local_40 = "void BaseWidget::update_TC_open_state(_tStrInfo_SetIt2)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_5c,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_50);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbf1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_TC_open_state");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|update_TC_flault 2/5");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_50);
    QString::~QString(aQStack_54);
    QDateTime::~QDateTime((QDateTime *)aQStack_58);
    QDebug::~QDebug((QDebug *)aQStack_5c);
LAB_001018e0:
    *(undefined4 *)(this + 0xc4) = 0;
    iVar3 = **(int **)(this + 0x44);
  }
  pcVar5 = *(code **)(iVar3 + 0x268);
LAB_00101960:
  (*pcVar5)();
  return;
}
