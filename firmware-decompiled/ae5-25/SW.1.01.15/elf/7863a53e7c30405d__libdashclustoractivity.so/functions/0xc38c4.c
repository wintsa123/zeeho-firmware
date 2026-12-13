// 功能：功能未能确认；可见对 MCUCOMModule::GetInstance、MCUCOMModule::mcucom_get_indicator_lamp 的调用。
// 名称：viewShowChargingLight
// 地址：0xc38c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::viewShowChargingLight() */

void __thiscall DashTheme01::viewShowChargingLight(DashTheme01 *this)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  QDebug *pQVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  uint extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ChargeWidget *pCVar11;
  uint uVar12;
  undefined4 extraout_s1;
  float extraout_s2;
  char *extraout_s2_00;
  char *extraout_s3;
  QDebug aQStack_a8 [4];
  QDateTime aQStack_a4 [4];
  QString aQStack_a0 [4];
  undefined4 local_9c;
  undefined4 local_98 [2];
  float local_90;
  uint local_88;
  undefined4 local_84;
  char *local_80;
  undefined4 local_7c;
  char *pcStack_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  byte local_59;
  byte local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;

  if (*(int *)(this + 0x6e0) != 0) {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_indicator_lamp();
    uVar8 = ((uint)local_4c & 0x3f) >> 4;
    iVar4 = ConfigWord::GetInstance();
    if (*(char *)(iVar4 + 10) == '\x1b') {
      MCUCOMModule::GetInstance();
      MCUCOMModule::mcucom_get_vehicle_info3();
      uVar9 = (uint)uStack_50._2_2_;
    }
    else {
      MCUCOMModule::GetInstance();
      MCUCOMModule::mcucom_get_vehicle_info3();
      uVar9 = uStack_50._2_2_ - 30000;
    }
    local_54 = 1;
    uStack_50 = 0x3b3;
    local_4c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_48 = "virtual void DashTheme01::viewShowChargingLight()";
    local_44 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_a8,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_a0,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_9c);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)&local_9c);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3b3);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
    QString::QString((QString *)local_98,"===|viewShowChargingLight: %1, %2");
    uVar6 = (**(code **)(*(int *)this + 0x4a0))(this);
    QString::arg((QString *)&local_88,(QString *)local_98,uVar6,0,10,0x20);
    QString::arg((QString *)&local_74,(QString *)&local_88,uVar9,0,10,0x20);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)&local_74);
    QDebug::operator<<(pQVar5,endl);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_88);
    QString::~QString((QString *)local_98);
    QString::~QString((QString *)&local_9c);
    QString::~QString(aQStack_a0);
    QDateTime::~QDateTime(aQStack_a4);
    QDebug::~QDebug(aQStack_a8);
    iVar4 = ConfigWord::GetInstance();
    if ((int)((uint)*(byte *)(iVar4 + 0x10) << 0x1f) < 0) {
      uVar10 = 2;
    }
    else {
      iVar4 = ConfigWord::GetInstance();
      uVar10 = (uint)(*(byte *)(iVar4 + 0x10) >> 6);
    }
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_PreChargerData();
    pcVar3 = local_4c;
    uVar2 = uStack_50;
    uVar6 = local_54;
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_NowChargerData();
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info3();
    uVar12 = (uint)CONCAT11(pcStack_78._0_1_,local_7c._3_1_);
    if (uVar12 == 0x3ff) {
      local_88 = 1;
      local_84 = 0x3bf;
      local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_7c = "virtual void DashTheme01::viewShowChargingLight()";
      pcStack_78 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_98);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3bf);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 0");
      QDebug::operator<<(pQVar5,endl);
      uVar12 = 0;
      QString::~QString((QString *)local_98);
      QString::~QString((QString *)&local_9c);
      QDateTime::~QDateTime((QDateTime *)aQStack_a0);
      QDebug::~QDebug((QDebug *)aQStack_a4);
    }
    local_9c = QTime::currentTime();
    local_98[0] = QTime::addSecs((int)&local_9c);
    QString::QString((QString *)&local_88,"HH:mm");
    QTime::toString((QString *)aQStack_a8);
    QString::~QString((QString *)&local_88);
    pCVar11 = *(ChargeWidget **)(this + 0x6e0);
    iVar4 = ConfigWord::GetInstance();
    ChargeWidget::setMotoCode(pCVar11,(uint)*(byte *)(iVar4 + 10));
    pCVar11 = *(ChargeWidget **)(this + 0x6e0);
    iVar4 = ConfigWord::GetInstance();
    bVar1 = *(byte *)(iVar4 + 0x19);
    iVar4 = ConfigWord::GetInstance();
    ChargeWidget::setBikeType(pCVar11,(bVar1 & 7) >> 2,*(bool *)(iVar4 + 0x1c));
    iVar4 = (**(code **)(*(int *)this + 0x4a0))(this);
    if (iVar4 == 0) {
      local_88 = 1;
      local_84 = 0x3c6;
      local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_7c = "virtual void DashTheme01::viewShowChargingLight()";
      pcStack_78 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_98);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3c6);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 1");
      QDebug::operator<<(pQVar5,endl);
      QString::~QString((QString *)local_98);
      QString::~QString((QString *)&local_9c);
      QDateTime::~QDateTime((QDateTime *)aQStack_a0);
      QDebug::~QDebug((QDebug *)aQStack_a4);
      if ((*(int *)(this + 0x1ec) != 0) && (*(int *)(this + 0x6d8) != 0)) {
        if (uVar8 == 1) {
          local_84 = 0x3cc;
          local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
          local_7c = "virtual void DashTheme01::viewShowChargingLight()";
          pcStack_78 = "default";
          local_88 = uVar8;
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
          QDateTime::currentDateTime();
          QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString((QString *)local_98);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3cc);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 2");
          QDebug::operator<<(pQVar5,endl);
          QString::~QString((QString *)local_98);
          QString::~QString((QString *)&local_9c);
          QDateTime::~QDateTime((QDateTime *)aQStack_a0);
          QDebug::~QDebug((QDebug *)aQStack_a4);
          __aeabi_idivmod(uVar6,0xe10);
          iVar4 = __aeabi_idiv(extraout_r1,0x3c);
          iVar7 = __aeabi_idiv(uVar6,0xe10);
          ChargeWidget::setLastChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
          __aeabi_idivmod(uVar2,0xe10);
          iVar4 = __aeabi_idiv(extraout_r1_00,0x3c);
          iVar7 = __aeabi_idiv(uVar2,0xe10);
          ChargeWidget::setLastFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
          ChargeWidget::setLastChargeValue(*(ChargeWidget **)(this + 0x6e0),(int)pcVar3);
          ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),uVar9);
          __aeabi_uidivmod(uVar12,0x3c);
          ChargeWidget::setExpectRemainTime
                    (*(ChargeWidget **)(this + 0x6e0),uVar12 / 0x3c,extraout_r1_01 & 0xffff);
          ChargeWidget::setExpectFinishTime(*(ChargeWidget **)(this + 0x6e0),(QString *)aQStack_a8);
          iVar4 = 1;
        }
        else if (uVar8 == 2) {
          local_88 = 1;
          local_84 = 0x3d6;
          local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
          local_7c = "virtual void DashTheme01::viewShowChargingLight()";
          pcStack_78 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
          QDateTime::currentDateTime();
          QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString((QString *)local_98);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3d6);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 3");
          QDebug::operator<<(pQVar5,endl);
          QString::~QString((QString *)local_98);
          QString::~QString((QString *)&local_9c);
          QDateTime::~QDateTime((QDateTime *)aQStack_a0);
          QDebug::~QDebug((QDebug *)aQStack_a4);
          __aeabi_idivmod(uVar6,0xe10);
          iVar4 = __aeabi_idiv(extraout_r1_02,0x3c);
          iVar7 = __aeabi_idiv(uVar6,0xe10);
          ChargeWidget::setLastChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
          __aeabi_idivmod(uVar2,0xe10);
          iVar4 = __aeabi_idiv(extraout_r1_03,0x3c);
          iVar7 = __aeabi_idiv(uVar2,0xe10);
          ChargeWidget::setLastFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
          ChargeWidget::setLastChargeValue(*(ChargeWidget **)(this + 0x6e0),(int)pcVar3);
          ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),uVar9);
          iVar4 = 2;
        }
        else {
          local_88 = 1;
          if (uVar8 == 3) {
            local_84 = 0x3de;
            local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
            local_7c = "virtual void DashTheme01::viewShowChargingLight()";
            pcStack_78 = "default";
            QMessageLogger::debug();
            pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
            QDateTime::currentDateTime();
            QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
            QDateTime::toString((QString *)local_98);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3de);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 4");
            QDebug::operator<<(pQVar5,endl);
            QString::~QString((QString *)local_98);
            QString::~QString((QString *)&local_9c);
            QDateTime::~QDateTime((QDateTime *)aQStack_a0);
            QDebug::~QDebug((QDebug *)aQStack_a4);
            __aeabi_idivmod(local_74,0xe10);
            iVar4 = __aeabi_idiv(extraout_r1_04,0x3c);
            iVar7 = __aeabi_idiv(local_74,0xe10);
            ChargeWidget::setNowChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
            __aeabi_idivmod(local_70,0xe10);
            iVar4 = __aeabi_idiv(extraout_r1_05,0x3c);
            iVar7 = __aeabi_idiv(local_70,0xe10);
            ChargeWidget::setNowFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
            ChargeWidget::setNowChargeValue(*(ChargeWidget **)(this + 0x6e0),local_6c);
            ChargeWidget::setChargeFinishTime
                      (*(ChargeWidget **)(this + 0x6e0),(uint)local_59,(uint)local_58);
            iVar4 = 3;
          }
          else {
            local_84 = 999;
            local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
            local_7c = "virtual void DashTheme01::viewShowChargingLight()";
            pcStack_78 = "default";
            QMessageLogger::debug();
            pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
            QDateTime::currentDateTime();
            QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
            QDateTime::toString((QString *)local_98);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,999);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 5");
            QDebug::operator<<(pQVar5,endl);
            QString::~QString((QString *)local_98);
            QString::~QString((QString *)&local_9c);
            QDateTime::~QDateTime((QDateTime *)aQStack_a0);
            QDebug::~QDebug((QDebug *)aQStack_a4);
            iVar4 = 0;
          }
        }
        ChargeWidget::initChargeWidget(*(ChargeWidget **)(this + 0x6e0),1,uVar10,0,iVar4);
        local_88 = 1;
        local_84 = 0x3ea;
        local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_7c = "virtual void DashTheme01::viewShowChargingLight()";
        pcStack_78 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_98);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3ea);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 6");
        QDebug::operator<<(pQVar5,endl);
        QString::~QString((QString *)local_98);
        QString::~QString((QString *)&local_9c);
        QDateTime::~QDateTime((QDateTime *)aQStack_a0);
        QDebug::~QDebug((QDebug *)aQStack_a4);
        QWidget::hide();
        QWidget::show();
      }
    }
    else {
      platformtheme::NormalSence_ctrl(SUB41(this,0));
      local_88 = 1;
      if (uVar8 == 0) {
        local_84 = 0x3f1;
        local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_7c = "virtual void DashTheme01::viewShowChargingLight()";
        pcStack_78 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_98);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3f1);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 7");
        QDebug::operator<<(pQVar5,endl);
        QString::~QString((QString *)local_98);
        QString::~QString((QString *)&local_9c);
        QDateTime::~QDateTime((QDateTime *)aQStack_a0);
        QDebug::~QDebug((QDebug *)aQStack_a4);
        ChargeWidget::initChargeWidget(*(ChargeWidget **)(this + 0x6e0),1,uVar10,1,0);
        iVar4 = QGraphicsItem::isVisible();
        if (iVar4 != 0) {
          QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
        }
      }
      else {
        local_84 = 0x3f5;
        local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_7c = "virtual void DashTheme01::viewShowChargingLight()";
        pcStack_78 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_98);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3f5);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 8");
        QDebug::operator<<(pQVar5,endl);
        QString::~QString((QString *)local_98);
        QString::~QString((QString *)&local_9c);
        QDateTime::~QDateTime((QDateTime *)aQStack_a0);
        QDebug::~QDebug((QDebug *)aQStack_a4);
        if (uVar8 == 1) {
          local_84 = 0x3f7;
          local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
          local_7c = "virtual void DashTheme01::viewShowChargingLight()";
          pcStack_78 = "default";
          local_88 = uVar8;
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
          QDateTime::currentDateTime();
          QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString((QString *)local_98);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3f7);
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 9");
          QDebug::operator<<(pQVar5,endl);
          QString::~QString((QString *)local_98);
          QString::~QString((QString *)&local_9c);
          QDateTime::~QDateTime((QDateTime *)aQStack_a0);
          QDebug::~QDebug((QDebug *)aQStack_a4);
          __aeabi_idivmod(uVar6,0xe10);
          iVar4 = __aeabi_idiv(extraout_r1_06,0x3c);
          iVar7 = __aeabi_idiv(uVar6,0xe10);
          ChargeWidget::setLastChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
          __aeabi_idivmod(uVar2,0xe10);
          iVar4 = __aeabi_idiv(extraout_r1_07,0x3c);
          iVar7 = __aeabi_idiv(uVar2,0xe10);
          ChargeWidget::setLastFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
          ChargeWidget::setLastChargeValue(*(ChargeWidget **)(this + 0x6e0),(int)pcVar3);
          __aeabi_uidivmod(uVar12,0x3c);
          ChargeWidget::setExpectRemainTime
                    (*(ChargeWidget **)(this + 0x6e0),uVar12 / 0x3c,extraout_r1_08 & 0xffff);
          ChargeWidget::setExpectFinishTime(*(ChargeWidget **)(this + 0x6e0),(QString *)aQStack_a8);
          ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),uVar9);
          iVar4 = 1;
        }
        else {
          local_88 = 1;
          if (uVar8 == 2) {
            local_84 = 0x400;
            local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
            local_7c = "virtual void DashTheme01::viewShowChargingLight()";
            pcStack_78 = "default";
            QMessageLogger::debug();
            pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
            QDateTime::currentDateTime();
            QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
            QDateTime::toString((QString *)local_98);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x400);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 10");
            QDebug::operator<<(pQVar5,endl);
            QString::~QString((QString *)local_98);
            QString::~QString((QString *)&local_9c);
            QDateTime::~QDateTime((QDateTime *)aQStack_a0);
            QDebug::~QDebug((QDebug *)aQStack_a4);
            __aeabi_idivmod(uVar6,0xe10);
            iVar4 = __aeabi_idiv(extraout_r1_09,0x3c);
            iVar7 = __aeabi_idiv(uVar6,0xe10);
            ChargeWidget::setLastChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
            __aeabi_idivmod(uVar2,0xe10);
            iVar4 = __aeabi_idiv(extraout_r1_10,0x3c);
            iVar7 = __aeabi_idiv(uVar2,0xe10);
            ChargeWidget::setLastFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
            ChargeWidget::setLastChargeValue(*(ChargeWidget **)(this + 0x6e0),(int)pcVar3);
            ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),uVar9);
            iVar4 = 2;
          }
          else {
            local_84 = 0x407;
            local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
            local_7c = "virtual void DashTheme01::viewShowChargingLight()";
            pcStack_78 = "default";
            QMessageLogger::debug();
            pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
            QDateTime::currentDateTime();
            QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
            QDateTime::toString((QString *)local_98);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x407);
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
            pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 11");
            QDebug::operator<<(pQVar5,endl);
            QString::~QString((QString *)local_98);
            QString::~QString((QString *)&local_9c);
            QDateTime::~QDateTime((QDateTime *)aQStack_a0);
            QDebug::~QDebug((QDebug *)aQStack_a4);
            __aeabi_idivmod(local_74,0xe10);
            iVar4 = __aeabi_idiv(extraout_r1_11,0x3c);
            iVar7 = __aeabi_idiv(local_74,0xe10);
            ChargeWidget::setNowChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
            __aeabi_idivmod(local_70,0xe10);
            iVar4 = __aeabi_idiv(extraout_r1_12,0x3c);
            iVar7 = __aeabi_idiv(local_70,0xe10);
            ChargeWidget::setNowFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar7,iVar4);
            ChargeWidget::setNowChargeValue(*(ChargeWidget **)(this + 0x6e0),local_6c);
            ChargeWidget::setChargeFinishTime
                      (*(ChargeWidget **)(this + 0x6e0),(uint)local_59,(uint)local_58);
            iVar4 = 3;
          }
        }
        ChargeWidget::initChargeWidget(*(ChargeWidget **)(this + 0x6e0),1,uVar10,1,iVar4);
        local_88 = 1;
        local_84 = 0x411;
        local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_7c = "virtual void DashTheme01::viewShowChargingLight()";
        pcStack_78 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_98);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)local_98);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x411);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"viewShowChargingLight");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"===|viewShowChargingLight 13");
        QDebug::operator<<(pQVar5,endl);
        QString::~QString((QString *)local_98);
        QString::~QString((QString *)&local_9c);
        QDateTime::~QDateTime((QDateTime *)aQStack_a0);
        QDebug::~QDebug((QDebug *)aQStack_a4);
        iVar4 = QGraphicsItem::isVisible();
        if (iVar4 == 0) {
          QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x8c) + '\b'));
        }
        local_98[0] = (**(code **)(*(int *)(*(int *)(this + 0x8c) + 8) + 0xc))();
        local_90 = extraout_s2;
        local_88 = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
        local_84 = extraout_s1;
        local_80 = extraout_s2_00;
        local_7c = extraout_s3;
        DrawSOCBackground::updateSOCBackground
                  ((double)(extraout_s2 + 7.0),(double)((float)extraout_s2_00 + 12.0));
        QGraphicsItem::setX(325.0);
        QGraphicsItem::setX(344.0);
        BaseTheme::setAutoAdaptingRange((BaseTheme *)this);
      }
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6e0) + '\b'));
    }
    QString::~QString((QString *)aQStack_a8);
  }
  return;
}
