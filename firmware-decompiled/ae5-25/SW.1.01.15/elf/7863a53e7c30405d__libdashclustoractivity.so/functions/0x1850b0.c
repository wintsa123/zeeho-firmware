// 功能：由 WifiDevice::qt_metacall（0x185160）转入，按元方法编号分派调用。
// 名称：FUN_001850b0
// 地址：0x1850b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001850b0(WifiDevice *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  QDebug *pQVar5;
  int iVar6;
  WifiConnect *pWVar7;
  string *psVar8;
  int iVar9;
  WifiDevice *this;
  string *psVar10;
  DeviceListModel *pDVar11;
  undefined4 uVar12;
  QString *pQVar13;
  int *piVar14;
  undefined1 auStack_60 [16];
  WifiDevice *pWStack_50;
  int iStack_4c;
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QList<WifiControl::WifiStaInfo> *pQStack_40;
  RefCount *pRStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  if (param_2 != 0) {
switchD_001850ba_default:
    return;
  }
  switch(param_3) {
  // 处理删除已配对设备的槽调用。
  case 0:
    pcStack_24 = (char *)0x1;
    QMessageLogger::debug();
    pQVar5 = (QDebug *)
             QDebug::operator<<((QDebug *)&pcStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_deletePairedDevice");
    QDebug::operator<<(pQVar5,0x191);
    QDebug::~QDebug((QDebug *)&pcStack_28);
    WifiControl::remove_all_save_wifi_info();
    pcStack_24 = (char *)0x1;
    QMessageLogger::debug();
    pQVar5 = (QDebug *)
             QDebug::operator<<((QDebug *)&pcStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_deletePairedDevice");
    QDebug::operator<<(pQVar5,0x193);
    QDebug::~QDebug((QDebug *)&pcStack_28);
    QTimer::singleShot(1000,(QObject *)param_1,"1slot_ClearDevice()");
    return;
  // 分派至 RemoveUnPairedFailed。
  case 1:
    iVar6 = WifiControl::get_save_wifi_info(*(WifiStaInfo **)(param_1 + 0xbc),(int)(param_1 + 0xc0))
    ;
    *(int *)(param_1 + 0x120) = iVar6;
    if ((iVar6 == 0) || (DAT_02135d5c == 0)) {
      DAT_02135d5c = 5;
      if (iVar6 == 0) {
        FUN_00154de4(param_1 + 0x148);
        FUN_00154de4(param_1 + 0x128);
        QList<WifiControl::WifiStaInfo>::clear();
      }
      iVar6 = 0;
      WifiDevice::RemoveUnPairedFailed(param_1);
      WifiDevice::UpdateDeviceList(param_1);
      while( true ) {
        uStack_38 = 0xffffffff;
        pcStack_34 = (char *)0xffffffff;
        pcStack_30 = (char *)0x0;
        pcStack_2c = (char *)0x0;
        iVar9 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))
                          (*(int **)(param_1 + 0xa0),&uStack_38);
        if ((iVar9 <= iVar6) ||
           (*(int *)(*(int *)(param_1 + 0x124) + 0xc) == *(int *)(*(int *)(param_1 + 0x124) + 8)))
        break;
        iVar9 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
        if (*(int *)(iVar9 + 0x1c) == 1) {
          pRStack_3c = *(RefCount **)(iVar9 + 0x28);
          pQVar13 = (QString *)((int)pRStack_3c + 4);
          this = param_1 + 0x124;
          for (iVar3 = 0;
              iVar3 < *(int *)(*(int *)(param_1 + 0x124) + 0xc) -
                      *(int *)(*(int *)(param_1 + 0x124) + 8); iVar3 = iVar3 + 1) {
            pQStack_40 = (QList<WifiControl::WifiStaInfo> *)this;
            pQVar4 = (QString *)
                     QList<WifiControl::WifiStaInfo>::operator[]
                               ((QList<WifiControl::WifiStaInfo> *)this,iVar3);
            iVar2 = operator==(pQVar13,pQVar4);
            if ((iVar2 != 0) && (1 < *(int *)pRStack_3c - 1U)) {
              pDVar11 = *(DeviceListModel **)(param_1 + 0xa0);
              *(int *)pRStack_3c = 4;
              *(undefined1 *)(iVar9 + 0x10) = 0;
              DeviceListModel::DataChanged(pDVar11,iVar6);
              break;
            }
            this = (WifiDevice *)pQStack_40;
          }
        }
        iVar6 = iVar6 + 1;
      }
    }
    else {
      QTimer::singleShot(3000,(QObject *)param_1,"1slot_ClearDevice()");
      DAT_02135d5c = DAT_02135d5c + -1;
    }
    return;
  // 调用槽 slot_staConnectSuccess。
  case 2:
    psVar8 = *(string **)(param_4 + 4);
    psVar10 = *(string **)(param_4 + 8);
    bVar1 = *(bool *)*(undefined4 *)(param_4 + 0xc);
    pRStack_3c = (RefCount *)0x1;
    uStack_38 = 0x1bd;
    pcStack_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
    pcStack_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
    pcStack_2c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)
             QDebug::operator<<(aQStack_48,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
    QString::fromStdString(aQStack_44,psVar8);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_44);
    QString::fromStdString((QString *)&pQStack_40,psVar10);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)&pQStack_40);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,bVar1);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
    QDebug::operator<<(pQVar5,0x1bd);
    QString::~QString((QString *)&pQStack_40);
    QString::~QString(aQStack_44);
    QDebug::~QDebug(aQStack_48);
    uVar12 = WifiControl::get_save_wifi_info
                       (*(WifiStaInfo **)(param_1 + 0xbc),(int)(param_1 + 0xc0));
    pRStack_3c = (RefCount *)0x1;
    uStack_38 = 0x1bf;
    pcStack_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
    pcStack_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
    pcStack_2c = "default";
    *(undefined4 *)(param_1 + 0x120) = uVar12;
    QMessageLogger::debug();
    pQVar5 = (QDebug *)
             QDebug::operator<<((QDebug *)&pQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"m_wifiCount");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,*(int *)(param_1 + 0x120));
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
    QDebug::operator<<(pQVar5,0x1bf);
    QDebug::~QDebug((QDebug *)&pQStack_40);
    WifiDevice::RemoveUnPairedFailed(param_1);
    WifiDevice::UpdateDeviceList(param_1);
    QString::fromStdString((QString *)&pRStack_3c,psVar10);
    WifiDevice::RemoveFailedByName(param_1,(QString *)&pRStack_3c);
    pQVar13 = (QString *)(param_1 + 0x148);
    QString::~QString((QString *)&pRStack_3c);
    if (bVar1 == false) {
      QString::fromStdString((QString *)&pRStack_3c,psVar10);
      iVar6 = operator==(pQVar13,(QString *)&pRStack_3c);
      QString::~QString((QString *)&pRStack_3c);
      if (iVar6 != 0) {
        pRStack_3c = (RefCount *)0x1;
        uStack_38 = 0x1e0;
        pcStack_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
        pcStack_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
        pcStack_2c = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)
                 QDebug::operator<<((QDebug *)&pQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
        QDebug::operator<<(pQVar5,0x1e0);
        QDebug::~QDebug((QDebug *)&pQStack_40);
        WifiDevice::slot_connectFailedTimer(param_1);
      }
      iVar6 = std::__cxx11::string::compare((char *)psVar10);
      if (iVar6 == 0) {
        pRStack_3c = *(RefCount **)(param_1 + 0x128);
        if (*(int *)(pRStack_3c + 4) == 0) goto LAB_001584b6;
        pDVar11 = *(DeviceListModel **)(param_1 + 0xa0);
        QtPrivate::RefCount::ref(pRStack_3c);
        iVar6 = DeviceListModel::GetRowById(pDVar11,(QString *)&pRStack_3c);
        QString::~QString((QString *)&pRStack_3c);
        if (iVar6 != -1) {
          pRStack_3c = (RefCount *)0x1;
          uStack_38 = 0x1e8;
          pcStack_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
          pcStack_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)"
          ;
          pcStack_2c = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)
                   QDebug::operator<<((QDebug *)&pQStack_40,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
          QDebug::operator<<(pQVar5,0x1e8);
          QDebug::~QDebug((QDebug *)&pQStack_40);
          iVar9 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
          **(undefined4 **)(iVar9 + 0x28) = 0;
          *(undefined1 *)(iVar9 + 0x10) = 0;
          DeviceListModel::DataChanged(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
        }
      }
      else {
        QString::fromStdString((QString *)&pRStack_3c,psVar10);
        iVar6 = operator==((QString *)(param_1 + 0x128),(QString *)&pRStack_3c);
        QString::~QString((QString *)&pRStack_3c);
        if (iVar6 == 0) goto LAB_001584b6;
        pDVar11 = *(DeviceListModel **)(param_1 + 0xa0);
        pRStack_3c = *(RefCount **)(param_1 + 0x128);
        QtPrivate::RefCount::ref(pRStack_3c);
        iVar6 = DeviceListModel::GetRowById(pDVar11,(QString *)&pRStack_3c);
        QString::~QString((QString *)&pRStack_3c);
        if (iVar6 != -1) {
          pRStack_3c = (RefCount *)0x1;
          uStack_38 = 0x1f6;
          pcStack_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
          pcStack_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)"
          ;
          pcStack_2c = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)
                   QDebug::operator<<((QDebug *)&pQStack_40,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
          QDebug::operator<<(pQVar5,0x1f6);
          QDebug::~QDebug((QDebug *)&pQStack_40);
          iVar9 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
          **(undefined4 **)(iVar9 + 0x28) = 0;
          *(undefined1 *)(iVar9 + 0x10) = 0;
          DeviceListModel::DataChanged(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
        }
      }
      FUN_00154de4(param_1 + 0x128);
    }
    else {
      pRStack_3c = (RefCount *)0x1;
      uStack_38 = 0x1c5;
      pcStack_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
      pcStack_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
      pcStack_2c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)
               QDebug::operator<<((QDebug *)&pQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
      QDebug::operator<<(pQVar5,0x1c5);
      QDebug::~QDebug((QDebug *)&pQStack_40);
      FUN_00154de4(pQVar13);
      QString::fromStdString((QString *)&pRStack_3c,psVar10);
      iVar6 = operator==((QString *)(param_1 + 0x128),(QString *)&pRStack_3c);
      QString::~QString((QString *)&pRStack_3c);
      if (iVar6 == 0) {
        pRStack_3c = (RefCount *)0x1;
        uStack_38 = 0x1c8;
        pcStack_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
        pcStack_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)";
        pcStack_2c = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)
                 QDebug::operator<<((QDebug *)&pQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
        QDebug::operator<<(pQVar5,0x1c8);
        QDebug::~QDebug((QDebug *)&pQStack_40);
        pDVar11 = *(DeviceListModel **)(param_1 + 0xa0);
        QString::fromStdString((QString *)&pRStack_3c,psVar10);
        iVar6 = DeviceListModel::GetRowById(pDVar11,(QString *)&pRStack_3c);
        QString::~QString((QString *)&pRStack_3c);
        if (iVar6 != -1) {
          pRStack_3c = (RefCount *)0x1;
          uStack_38 = 0x1cb;
          pcStack_34 = "../Menu/MenuSet/connection/wifidevice.cpp";
          pcStack_30 = "void WifiDevice::slot_staConnectSuccess(const string&, const string&, bool)"
          ;
          pcStack_2c = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)
                   QDebug::operator<<((QDebug *)&pQStack_40,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_staConnectSuccess");
          QDebug::operator<<(pQVar5,0x1cb);
          QDebug::~QDebug((QDebug *)&pQStack_40);
          iVar9 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
          **(undefined4 **)(iVar9 + 0x28) = 2;
          *(undefined1 *)(iVar9 + 0x10) = 0;
          DeviceListModel::DataChanged(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
          pDVar11 = *(DeviceListModel **)(param_1 + 0xa0);
          pRStack_3c = *(RefCount **)(param_1 + 0x128);
          QtPrivate::RefCount::ref(pRStack_3c);
          iVar6 = DeviceListModel::GetRowById(pDVar11,(QString *)&pRStack_3c);
          QString::~QString((QString *)&pRStack_3c);
          if (iVar6 != -1) {
            iVar9 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
            **(undefined4 **)(iVar9 + 0x28) = 0;
            *(undefined1 *)(iVar9 + 0x10) = 0;
            DeviceListModel::DataChanged(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
          }
          QString::fromStdString((QString *)&pRStack_3c,psVar10);
          uVar12 = *(undefined4 *)(param_1 + 0x128);
          *(RefCount **)(param_1 + 0x128) = pRStack_3c;
          pRStack_3c = (RefCount *)uVar12;
          QString::~QString((QString *)&pRStack_3c);
        }
      }
    }
LAB_001584b6:
    iVar6 = 0;
    pWStack_50 = param_1 + 0x124;
    do {
      pRStack_3c = (RefCount *)0xffffffff;
      uStack_38 = 0xffffffff;
      pcStack_34 = (char *)0x0;
      pcStack_30 = (char *)0x0;
      iVar9 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))
                        (*(int **)(param_1 + 0xa0),(QString *)&pRStack_3c);
      if (iVar9 <= iVar6) {
        return;
      }
      iVar9 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),iVar6);
      if (*(int *)(iVar9 + 0x1c) == 1) {
        piVar14 = *(int **)(iVar9 + 0x28);
        iStack_4c = *(int *)(iVar9 + 0x1c);
        iVar3 = operator==(pQVar13,(QString *)(piVar14 + 1));
        if (iVar3 != 0) {
          pDVar11 = *(DeviceListModel **)(param_1 + 0xa0);
          *(char *)(iVar9 + 0x10) = (char)iStack_4c;
          DeviceListModel::DataChanged(pDVar11,iVar6);
        }
        iVar3 = 0;
        while (iVar3 < *(int *)(*(int *)(param_1 + 0x124) + 0xc) -
                       *(int *)(*(int *)(param_1 + 0x124) + 8)) {
          iStack_4c = iVar3;
          pQVar4 = (QString *)
                   QList<WifiControl::WifiStaInfo>::operator[]
                             ((QList<WifiControl::WifiStaInfo> *)pWStack_50,iVar3);
          iVar3 = operator==((QString *)(piVar14 + 1),pQVar4);
          if ((iVar3 != 0) && (1 < *piVar14 - 1U)) {
            pDVar11 = *(DeviceListModel **)(param_1 + 0xa0);
            *piVar14 = 4;
            *(undefined1 *)(iVar9 + 0x10) = 0;
            DeviceListModel::DataChanged(pDVar11,iVar6);
            break;
          }
          iVar3 = iStack_4c + 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while( true );
  // 调用槽 slot_connectFailedTimer。
  case 3:
    WifiDevice::slot_connectFailedTimer(param_1);
    return;
  // 结束当前分派，不单独调用方法。
  case 4:
    break;
  // 处理无线网络连接成功通知并读取状态参数。
  case 5:
    iVar9 = **(int **)(param_4 + 4);
    pcStack_2c = (char *)0x1;
    pcStack_28 = (char *)0x347;
    pcStack_24 = "../Menu/MenuSet/connection/wifidevice.cpp";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)
             QDebug::operator<<((QDebug *)&pcStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slots_enterWificonnect");
    bVar1 = (bool)QWidget::isVisible((QWidget *)param_1);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,bVar1);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,iVar9);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slots_enterWificonnect");
    QDebug::operator<<(pQVar5,0x347);
    QDebug::~QDebug((QDebug *)&pcStack_30);
    iVar6 = QWidget::isVisible((QWidget *)param_1);
    if ((iVar6 != 0) && (iVar9 != 0)) {
      iVar9 = *(int *)(param_1 + 0x14);
      pcStack_24 = (char *)(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10));
      iVar6 = *(int *)(iVar9 + 0x1c);
      iVar9 = *(int *)(iVar9 + 0x14);
      pcStack_2c = (char *)0x0;
      pcStack_28 = (char *)0x0;
      QString::QString((QString *)&pcStack_30,&DAT_001a387a);
      uVar12 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
      pWVar7 = operator_new(0x1b8);
      pQStack_40 = (QList<WifiControl::WifiStaInfo> *)(iVar6 - iVar9);
      pRStack_3c = (RefCount *)&pcStack_30;
      uStack_38 = uVar12;
      WifiConnect::WifiConnect(pWVar7,pcStack_2c,pcStack_28,pcStack_24);
      QString::~QString((QString *)&pcStack_30);
      WifiConnect::InitWidget();
      *(WifiDevice **)(pWVar7 + 0x5c) = param_1;
      QWidget::show();
      QWidget::hide();
      uVar12 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&pcStack_30,"Connection");
      Menu::GetWidget((QSharedPointer<OperatorWidget> *)&pcStack_2c,uVar12,(QDebug *)&pcStack_30);
      *(WifiConnect **)((int)pcStack_2c + 0x58) = pWVar7;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&pcStack_2c)
      ;
      QString::~QString((QString *)&pcStack_30);
    }
    return;
  default:
    goto switchD_001850ba_default;
  }
  pcStack_30 = (char *)0x1;
  pcStack_2c = (char *)0x130;
  pcStack_28 = "../Menu/MenuSet/connection/wifidevice.cpp";
  pcStack_24 = "void WifiDevice::slot_testConnect()";
  QMessageLogger::debug();
  pQVar5 = (QDebug *)
           QDebug::operator<<(aQStack_48,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_testConnect");
  QDebug::operator<<(pQVar5,0x130);
  QDebug::~QDebug(aQStack_48);
  if (DAT_02136bb4 == 0) {
    uVar12 = *(undefined4 *)(param_1 + 0xbc);
    FUN_00155af2(auStack_60,&DAT_001a35da);
    FUN_00155af2(aQStack_48,"liule");
    FUN_00155af2(&pcStack_30,"12345678");
    WifiControl::staConnect(uVar12,auStack_60,aQStack_48,&pcStack_30,2);
LAB_0015633a:
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  else {
    if (DAT_02136bb4 != 1) {
      if (DAT_02136bb4 != 2) {
        QTimer::stop();
        DAT_02136bb4 = -1;
        goto LAB_001562f4;
      }
      uVar12 = *(undefined4 *)(param_1 + 0xbc);
      FUN_00155af2(auStack_60,&DAT_001a35da);
      FUN_00155af2(aQStack_48,"cfmoto");
      FUN_00155af2(&pcStack_30,"WELCCOME!");
      WifiControl::staConnect(uVar12,auStack_60,aQStack_48,&pcStack_30,2);
      goto LAB_0015633a;
    }
    psVar8 = *(string **)(param_1 + 0xbc);
    FUN_00155af2(&pcStack_30,&DAT_001a35da);
    WifiControl::staDisconnect(psVar8);
  }
  std::__cxx11::string::_M_dispose();
LAB_001562f4:
  DAT_02136bb4 = DAT_02136bb4 + 1;
  return;
}
