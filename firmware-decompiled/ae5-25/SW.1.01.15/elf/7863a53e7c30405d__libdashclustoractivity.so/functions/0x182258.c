// 功能：由 CurrentDataInfo::qt_metacall（0x1822a6）转入，按元方法编号分派调用。
// 名称：FUN_00182258
// 地址：0x182258
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00182258(QWidget *param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  QDebug aQStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if (param_2 == 0) {
    switch(param_3) {
    // 调用槽 slot_Loading。
    case 0:
      uVar3 = QTime::currentTime();
      *(undefined4 *)(param_1 + 0xa4) = uVar3;
      iVar4 = QTime::msecsTo((QTime *)(param_1 + 0xa0));
      *(int *)(param_1 + 0x9c) = iVar4;
      if (14999 < iVar4) {
        if ((*(int *)(param_1 + 0x94) != 0) && (-1 < *(int *)(*(int *)(param_1 + 0x94) + 8))) {
          QTimer::stop();
          iStack_2c = 1;
          uStack_28 = 0xb9;
          pcStack_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
          pcStack_20 = "void CurrentDataInfo::slot_Loading()";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"slot_Loading");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xb9);
          QDebug::operator<<(pQVar2,"m_timerLoad->stop");
          QDebug::~QDebug(aQStack_30);
        }
        iStack_2c = 1;
        uStack_28 = 0xbc;
        pcStack_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
        pcStack_20 = "void CurrentDataInfo::slot_Loading()";
        pcStack_1c = "default";
        QMessageLogger::debug();
        (*(code *)**(undefined4 **)param_1)(param_1);
        pcVar1 = (char *)QMetaObject::className();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,pcVar1);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_Loading");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xbc);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"pre_sta=");
        QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x68));
        QDebug::~QDebug(aQStack_30);
        *(undefined4 *)(param_1 + 0x9c) = 0;
        param_1[0xa8] = (QWidget)0x0;
        CurrentDataInfo::setShowType((CurrentDataInfo *)param_1);
        if ((*(int *)(param_1 + 0x68) == 1) || (*(int *)(param_1 + 0x68) == 4)) {
          (*(code *)**(undefined4 **)param_1)(param_1);
          pcVar1 = (char *)QMetaObject::className();
          QString::QString((QString *)&iStack_2c,pcVar1);
          iVar4 = QString::operator==((QString *)&iStack_2c,"CurrentDataInfo");
          QString::~QString((QString *)&iStack_2c);
          if (iVar4 == 0) {
            uVar3 = 9;
          }
          else {
            uVar3 = 8;
          }
          CurrentDataInfo::setFaultToast((CurrentDataInfo *)param_1,uVar3,1);
        }
        uVar3 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)aQStack_30,"ZeehoSet");
        Menu::GetWidget((QString *)&iStack_2c,uVar3,aQStack_30);
        iVar4 = iStack_2c;
        QSharedPointer<OperatorWidget>::~QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)&iStack_2c);
        QString::~QString((QString *)aQStack_30);
        if (iVar4 != 0) {
          uVar3 = Menu::GetInstance((QWidget *)0x0);
          QString::QString((QString *)aQStack_30,"ZeehoSet");
          Menu::GetWidget((QString *)&iStack_2c,uVar3,aQStack_30);
          QWidget::update();
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&iStack_2c);
          QString::~QString((QString *)aQStack_30);
        }
      }
      QWidget::update();
      return;
    // 调用槽 slot_MCU_SIGNAL_RIDE_INFO_RECORD。
    case 1:
      iVar6 = **(int **)(param_4 + 8);
      iVar4 = **(int **)(param_4 + 4);
      iStack_2c = 1;
      uStack_28 = 0xda;
      pcStack_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      pcStack_20 = "void CurrentDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
      pcStack_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_30,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
      (*(code *)**(undefined4 **)param_1)(param_1);
      pcVar1 = (char *)QMetaObject::className();
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pcVar1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"datatype=");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"transferstate=");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar6);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
      QDebug::operator<<(pQVar2,0xda);
      QDebug::~QDebug(aQStack_30);
      (**(code **)(*(int *)param_1 + 0x140))(param_1,iVar4,iVar6);
      return;
    // 调用 getNoBindFlag 读取数据。
    case 2:
      iVar4 = **(int **)(param_4 + 4);
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0xdf;
      pcStack_1c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&uStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"value=");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_MCUCOM_SIGNAL_APP_BONDING_STATUS");
      QDebug::operator<<(pQVar2,0xdf);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible(param_1);
      if (iVar4 != 0) {
        CurrentDataInfo::getNoBindFlag();
        QWidget::update();
      }
      return;
    // 分派至 updateExpireTimeAndFlag。
    case 3:
      uVar5 = **(uint **)(param_4 + 4);
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0xe6;
      pcStack_1c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&uStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"value=");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar5);
      pQVar2 = (QDebug *)
               QDebug::operator<<(pQVar2,"slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP");
      QDebug::operator<<(pQVar2,0xe6);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible(param_1);
      if (iVar4 != 0) {
        CurrentDataInfo::updateExpireTimeAndFlag(uVar5);
        CurrentDataInfo::setShowType((CurrentDataInfo *)param_1);
        QWidget::update();
      }
      return;
    // 调用槽 slot_setItem1_updata。
    case 4:
      puVar7 = *(undefined4 **)(param_4 + 4);
      CurrentDataInfo::slot_setItem1_updata
                ((CurrentDataInfo *)param_1,*puVar7,puVar7[1],(uint)*(uint3 *)(puVar7 + 2));
      return;
    }
  }
  return;
}
