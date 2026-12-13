// 功能：DashTheme01：更新 ViewStartCharging。
// 名称：updateViewStartCharging
// 地址：0xcbce4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewStartCharging(int) */

void __thiscall DashTheme01::updateViewStartCharging(DashTheme01 *this,int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  QDebug *pQVar4;
  undefined4 uVar5;
  int iVar6;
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
  uint uVar7;
  uint uVar8;
  undefined4 extraout_s1;
  float extraout_s2;
  char *extraout_s2_00;
  char *extraout_s3;
  uint local_cc;
  QString aQStack_b0 [4];
  QDebug aQStack_ac [4];
  QDebug aQStack_a8 [4];
  QDateTime aQStack_a4 [4];
  QString aQStack_a0 [4];
  undefined4 local_9c;
  undefined4 local_98 [2];
  float local_90;
  int local_88;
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
  undefined4 local_50;
  char *local_4c;
  char *local_48;
  char *local_44;

  iVar3 = (**(code **)(*(int *)this + 0x4a4))();
  if (iVar3 == 0) {
    return;
  }
  BaseTheme::updateViewStartCharging((BaseTheme *)this,param_1);
  iVar3 = ConfigWord::GetInstance();
  if (*(char *)(iVar3 + 10) == '\x1b') {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info3();
    uVar7 = (uint)local_50._2_2_;
  }
  else {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info3();
    uVar7 = local_50._2_2_ - 30000;
  }
  local_54 = 1;
  local_50 = 0x43a;
  local_4c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_48 = "virtual void DashTheme01::updateViewStartCharging(int)";
  local_44 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_a8,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_a0,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_9c);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_9c);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x43a);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
  QString::QString((QString *)local_98,"===|updateViewStartCharging: %1, %2");
  uVar5 = (**(code **)(*(int *)this + 0x4a0))(this);
  QString::arg((QString *)&local_88,(QString *)local_98,uVar5,0,10,0x20);
  QString::arg((QString *)&local_74,(QString *)&local_88,uVar7,0,10,0x20);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_74);
  QDebug::operator<<(pQVar4,endl);
  QString::~QString((QString *)&local_74);
  QString::~QString((QString *)&local_88);
  QString::~QString((QString *)local_98);
  QString::~QString((QString *)&local_9c);
  QString::~QString(aQStack_a0);
  QDateTime::~QDateTime(aQStack_a4);
  QDebug::~QDebug(aQStack_a8);
  iVar3 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) < 0) {
    uVar8 = 2;
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    uVar8 = (uint)(*(byte *)(iVar3 + 0x10) >> 6);
  }
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_PreChargerData();
  pcVar2 = local_4c;
  uVar1 = local_50;
  uVar5 = local_54;
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_NowChargerData();
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_vehicle_info3();
  local_cc = (uint)CONCAT11(pcStack_78._0_1_,local_7c._3_1_);
  if (local_cc == 0x3ff) {
    local_88 = 1;
    local_84 = 0x446;
    local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
    pcStack_78 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_98);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x446);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 0");
    QDebug::operator<<(pQVar4,endl);
    QString::~QString((QString *)local_98);
    QString::~QString((QString *)&local_9c);
    QDateTime::~QDateTime((QDateTime *)aQStack_a0);
    QDebug::~QDebug((QDebug *)aQStack_a4);
    local_cc = 0;
  }
  local_9c = QTime::currentTime();
  local_98[0] = QTime::addSecs((int)&local_9c);
  QString::QString((QString *)&local_88,"HH:mm");
  QTime::toString(aQStack_b0);
  QString::~QString((QString *)&local_88);
  if (uVar7 == 0xffff8ad0) {
    uVar7 = 0;
  }
  if (*(int *)(this + 0x6e0) == 0) goto LAB_000cbfa4;
  iVar3 = (**(code **)(*(int *)this + 0x4a0))(this);
  local_88 = param_1;
  if (iVar3 == 0) {
    if (param_1 == 0) {
      local_88 = 1;
      local_84 = 0x450;
      local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
      pcStack_78 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_98);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x450);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 1");
      QDebug::operator<<(pQVar4,endl);
      QString::~QString((QString *)local_98);
      QString::~QString((QString *)&local_9c);
      QDateTime::~QDateTime((QDateTime *)aQStack_a0);
      QDebug::~QDebug((QDebug *)aQStack_a4);
      iVar3 = 0;
    }
    else if (param_1 == 1) {
      local_84 = 0x454;
      local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
      pcStack_78 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_98);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x454);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 2");
      QDebug::operator<<(pQVar4,endl);
      QString::~QString((QString *)local_98);
      QString::~QString((QString *)&local_9c);
      QDateTime::~QDateTime((QDateTime *)aQStack_a0);
      QDebug::~QDebug((QDebug *)aQStack_a4);
      __aeabi_idivmod(uVar5,0xe10);
      iVar3 = __aeabi_idiv(extraout_r1,0x3c);
      iVar6 = __aeabi_idiv(uVar5,0xe10);
      ChargeWidget::setLastChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
      __aeabi_idivmod(uVar1,0xe10);
      iVar3 = __aeabi_idiv(extraout_r1_00,0x3c);
      iVar6 = __aeabi_idiv(uVar1,0xe10);
      ChargeWidget::setLastFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
      ChargeWidget::setLastChargeValue(*(ChargeWidget **)(this + 0x6e0),(int)pcVar2);
      ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),uVar7);
      __aeabi_uidivmod(local_cc,0x3c);
      ChargeWidget::setExpectRemainTime
                (*(ChargeWidget **)(this + 0x6e0),local_cc / 0x3c,extraout_r1_01 & 0xffff);
      ChargeWidget::setExpectFinishTime(*(ChargeWidget **)(this + 0x6e0),aQStack_b0);
      iVar3 = 1;
    }
    else {
      local_88 = 1;
      if (param_1 == 2) {
        local_84 = 0x45e;
        local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
        pcStack_78 = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_98);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x45e);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 3");
        QDebug::operator<<(pQVar4,endl);
        QString::~QString((QString *)local_98);
        QString::~QString((QString *)&local_9c);
        QDateTime::~QDateTime((QDateTime *)aQStack_a0);
        QDebug::~QDebug((QDebug *)aQStack_a4);
        __aeabi_idivmod(uVar5,0xe10);
        iVar3 = __aeabi_idiv(extraout_r1_02,0x3c);
        iVar6 = __aeabi_idiv(uVar5,0xe10);
        ChargeWidget::setLastChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
        __aeabi_idivmod(uVar1,0xe10);
        iVar3 = __aeabi_idiv(extraout_r1_03,0x3c);
        iVar6 = __aeabi_idiv(uVar1,0xe10);
        ChargeWidget::setLastFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
        ChargeWidget::setLastChargeValue(*(ChargeWidget **)(this + 0x6e0),(int)pcVar2);
        ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),uVar7);
        iVar3 = 2;
      }
      else {
        if (param_1 != 3) {
          local_84 = 0x46d;
          local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
          local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
          pcStack_78 = "default";
          QMessageLogger::debug();
          pQVar4 = (QDebug *)QDebug::operator<<(aQStack_ac,"[DashTheme01]");
          QDateTime::currentDateTime();
          QString::QString((QString *)aQStack_a4,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString(aQStack_a0);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_a0);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x46d);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
          QString::QString((QString *)&local_9c,"===|updateViewStartCharging unlock error state: %1"
                          );
          QString::arg((QString *)local_98,(QString *)&local_9c,param_1,0,10,0x20);
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
          QDebug::operator<<(pQVar4,endl);
          QString::~QString((QString *)local_98);
          QString::~QString((QString *)&local_9c);
          QString::~QString(aQStack_a0);
          QString::~QString((QString *)aQStack_a4);
          QDateTime::~QDateTime((QDateTime *)aQStack_a8);
          QDebug::~QDebug(aQStack_ac);
          goto LAB_000cbfa4;
        }
        local_84 = 0x466;
        local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
        pcStack_78 = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_98);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x466);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 4");
        QDebug::operator<<(pQVar4,endl);
        QString::~QString((QString *)local_98);
        QString::~QString((QString *)&local_9c);
        QDateTime::~QDateTime((QDateTime *)aQStack_a0);
        QDebug::~QDebug((QDebug *)aQStack_a4);
        __aeabi_idivmod(local_74,0xe10);
        iVar3 = __aeabi_idiv(extraout_r1_04,0x3c);
        iVar6 = __aeabi_idiv(local_74,0xe10);
        ChargeWidget::setNowChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
        __aeabi_idivmod(local_70,0xe10);
        iVar3 = __aeabi_idiv(extraout_r1_05,0x3c);
        iVar6 = __aeabi_idiv(local_70,0xe10);
        ChargeWidget::setNowFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
        ChargeWidget::setNowChargeValue(*(ChargeWidget **)(this + 0x6e0),local_6c);
        ChargeWidget::setChargeFinishTime
                  (*(ChargeWidget **)(this + 0x6e0),(uint)local_59,(uint)local_58);
        iVar3 = 3;
      }
    }
    ChargeWidget::initChargeWidget(*(ChargeWidget **)(this + 0x6e0),1,uVar8,0,iVar3);
    goto LAB_000cbfa4;
  }
  if (param_1 == 0) {
    local_88 = 1;
    local_84 = 0x472;
    local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
    pcStack_78 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_98);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x472);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 5");
    QDebug::operator<<(pQVar4,endl);
    QString::~QString((QString *)local_98);
    QString::~QString((QString *)&local_9c);
    QDateTime::~QDateTime((QDateTime *)aQStack_a0);
    QDebug::~QDebug((QDebug *)aQStack_a4);
    ChargeWidget::initChargeWidget(*(ChargeWidget **)(this + 0x6e0),1,uVar8,1,0);
    iVar3 = QGraphicsItem::isVisible();
    if (iVar3 != 0) {
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
    }
  }
  else {
    if (param_1 == 1) {
      local_84 = 0x477;
      local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
      pcStack_78 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_98);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x477);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 6");
      QDebug::operator<<(pQVar4,endl);
      QString::~QString((QString *)local_98);
      QString::~QString((QString *)&local_9c);
      QDateTime::~QDateTime((QDateTime *)aQStack_a0);
      QDebug::~QDebug((QDebug *)aQStack_a4);
      __aeabi_idivmod(uVar5,0xe10);
      iVar3 = __aeabi_idiv(extraout_r1_06,0x3c);
      iVar6 = __aeabi_idiv(uVar5,0xe10);
      ChargeWidget::setLastChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
      __aeabi_idivmod(uVar1,0xe10);
      iVar3 = __aeabi_idiv(extraout_r1_07,0x3c);
      iVar6 = __aeabi_idiv(uVar1,0xe10);
      ChargeWidget::setLastFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
      ChargeWidget::setLastChargeValue(*(ChargeWidget **)(this + 0x6e0),(int)pcVar2);
      __aeabi_uidivmod(local_cc,0x3c);
      ChargeWidget::setExpectRemainTime
                (*(ChargeWidget **)(this + 0x6e0),local_cc / 0x3c,extraout_r1_08 & 0xffff);
      ChargeWidget::setExpectFinishTime(*(ChargeWidget **)(this + 0x6e0),aQStack_b0);
      ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),uVar7);
      iVar3 = 1;
LAB_000cc706:
      ChargeWidget::initChargeWidget(*(ChargeWidget **)(this + 0x6e0),1,uVar8,1,iVar3);
    }
    else {
      if (param_1 == 2) {
        local_88 = 1;
        local_84 = 0x480;
        local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
        pcStack_78 = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_98);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x480);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 7");
        QDebug::operator<<(pQVar4,endl);
        QString::~QString((QString *)local_98);
        QString::~QString((QString *)&local_9c);
        QDateTime::~QDateTime((QDateTime *)aQStack_a0);
        QDebug::~QDebug((QDebug *)aQStack_a4);
        __aeabi_idivmod(uVar5,0xe10);
        iVar3 = __aeabi_idiv(extraout_r1_09,0x3c);
        iVar6 = __aeabi_idiv(uVar5,0xe10);
        ChargeWidget::setLastChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
        __aeabi_idivmod(uVar1,0xe10);
        iVar3 = __aeabi_idiv(extraout_r1_10,0x3c);
        iVar6 = __aeabi_idiv(uVar1,0xe10);
        ChargeWidget::setLastFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
        ChargeWidget::setLastChargeValue(*(ChargeWidget **)(this + 0x6e0),(int)pcVar2);
        ChargeWidget::setCurrentChargePower(*(ChargeWidget **)(this + 0x6e0),uVar7);
        iVar3 = 2;
        goto LAB_000cc706;
      }
      if (param_1 == 3) {
        local_88 = 1;
        local_84 = 0x487;
        local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
        pcStack_78 = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)local_98);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x487);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 8");
        QDebug::operator<<(pQVar4,endl);
        QString::~QString((QString *)local_98);
        QString::~QString((QString *)&local_9c);
        QDateTime::~QDateTime((QDateTime *)aQStack_a0);
        QDebug::~QDebug((QDebug *)aQStack_a4);
        __aeabi_idivmod(local_74,0xe10);
        iVar3 = __aeabi_idiv(extraout_r1_11,0x3c);
        iVar6 = __aeabi_idiv(local_74,0xe10);
        ChargeWidget::setNowChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
        __aeabi_idivmod(local_70,0xe10);
        iVar3 = __aeabi_idiv(extraout_r1_12,0x3c);
        iVar6 = __aeabi_idiv(local_70,0xe10);
        ChargeWidget::setNowFloatChargeTime(*(ChargeWidget **)(this + 0x6e0),iVar6,iVar3);
        ChargeWidget::setNowChargeValue(*(ChargeWidget **)(this + 0x6e0),local_6c);
        ChargeWidget::setChargeFinishTime
                  (*(ChargeWidget **)(this + 0x6e0),(uint)local_59,(uint)local_58);
        iVar3 = 3;
        goto LAB_000cc706;
      }
    }
    local_88 = 1;
    local_84 = 0x48e;
    local_80 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_7c = "virtual void DashTheme01::updateViewStartCharging(int)";
    pcStack_78 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_a4,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_9c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_98);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)local_98);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x48e);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateViewStartCharging");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"===|updateViewStartCharging 9");
    QDebug::operator<<(pQVar4,endl);
    QString::~QString((QString *)local_98);
    QString::~QString((QString *)&local_9c);
    QDateTime::~QDateTime((QDateTime *)aQStack_a0);
    QDebug::~QDebug((QDebug *)aQStack_a4);
    iVar3 = QGraphicsItem::isVisible();
    if (iVar3 == 0) {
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
LAB_000cbfa4:
  QString::~QString(aQStack_b0);
  return;
}
