// 功能：由 Upgrade::qt_metacall（0x186008）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00185cd4
// 地址：0x185cd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00185cd4(Upgrade *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  float fVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  QDebug aQStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;

  if (param_2 == 0) {
    switch(param_3) {
    // 选择编号 0，后续由公共路径处理。
    case 0:
      iVar4 = 0;
      break;
    // 选择编号 1，后续由公共路径处理。
    case 1:
      iVar4 = 1;
      break;
    // 通过 Qt 元对象激活信号。
    case 2:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,2,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 通过 Qt 元对象激活信号。
    case 3:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,3,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 通过 Qt 元对象激活信号。
    case 4:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,4,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 通过 Qt 元对象激活信号。
    case 5:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,5,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 选择编号 6，后续由公共路径处理。
    case 6:
      iVar4 = 6;
      break;
    // 通过 Qt 元对象激活信号。
    case 7:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,7,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 通过 Qt 元对象激活信号。
    case 8:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,8,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 选择编号 9，后续由公共路径处理。
    case 9:
      iVar4 = 9;
      break;
    // 通过 Qt 元对象激活信号。
    case 10:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,10,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 选择编号 0xb，后续由公共路径处理。
    case 0xb:
      iVar4 = 0xb;
      break;
    // 选择编号 0xc，后续由公共路径处理。
    case 0xc:
      iVar4 = 0xc;
      break;
    // 通过 Qt 元对象激活信号。
    case 0xd:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,0xd,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 通过 Qt 元对象激活信号。
    case 0xe:
      uStack_14 = *(char **)param_4[1];
      pcStack_18 = Upgrade::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,0xe,
                 (void **)(aQStack_30 + 0x20));
      return;
    // 选择编号 0xf，后续由公共路径处理。
    case 0xf:
      iVar4 = 0xf;
      break;
    // 选择编号 0x10，后续由公共路径处理。
    case 0x10:
      iVar4 = 0x10;
      break;
    // 调用槽 slot_appPhoneDownloadProgress。
    case 0x11:
      iVar3 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x18d;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_appPhoneDownloadProgress(int)";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_appPhoneDownloadProgress");
      QDebug::operator<<(pQVar2,0x18d);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 1;
        Upgrade::downloadProgress(param_1,iVar3);
        QWidget::update();
      }
      return;
    // 调用槽 slot_appPrepareTransfer。
    case 0x12:
      iVar3 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x197;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_appPrepareTransfer(int)";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_appPrepareTransfer");
      QDebug::operator<<(pQVar2,0x197);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if (iVar4 != 0) {
        if (iVar3 == 1) {
          if (param_1[0xcc] != (Upgrade)0x0) {
            *(undefined4 *)(param_1 + 0xa0) = 2;
            Upgrade::transferProgress(param_1,0);
            QWidget::update();
          }
        }
        else {
          Upgrade::slot_transferFailed(param_1);
        }
      }
      return;
    // 调用槽 slot_transferDataProgress。
    case 0x13:
      iVar3 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1a6;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_transferDataProgress(int)";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_transferDataProgress");
      QDebug::operator<<(pQVar2,0x1a6);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 2;
        Upgrade::transferProgress(param_1,iVar3);
        QWidget::update();
      }
      return;
    // 调用槽 slot_transferFinish。
    case 0x14:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1b0;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_transferFinish()";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_transferFinish");
      QDebug::operator<<(pQVar2,0x1b0);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 2;
        Upgrade::transferProgress(param_1,100);
        QWidget::update();
      }
      return;
    // 调用槽 slot_startVerifyDownloadMd5File。
    case 0x15:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1ba;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_startVerifyDownloadMd5File()";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_startVerifyDownloadMd5File");
      QDebug::operator<<(pQVar2,0x1ba);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 3;
        Upgrade::verifyDownloadMd5FileProgress(param_1,0);
        QWidget::update();
      }
      return;
    // 调用槽 slot_startVerifyDownloadMd5FileProgress。
    case 0x16:
      iVar3 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1c4;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_startVerifyDownloadMd5FileProgress(int)";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_startVerifyDownloadMd5FileProgress");
      QDebug::operator<<(pQVar2,0x1c4);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 3;
        Upgrade::verifyDownloadMd5FileProgress(param_1,iVar3);
        QWidget::update();
      }
      return;
    // 调用槽 slot_finishedVerifyDownloadMd5File。
    case 0x17:
      iVar3 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1ce;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_finishedVerifyDownloadMd5File(int)";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_finishedVerifyDownloadMd5File");
      QDebug::operator<<(pQVar2,0x1ce);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if (iVar4 != 0) {
        if (iVar3 == 1) {
          if (param_1[0xcc] != (Upgrade)0x0) {
            *(undefined4 *)(param_1 + 0xa0) = 3;
            Upgrade::verifyDownloadMd5FileProgress(param_1,100);
            QWidget::update();
          }
        }
        else {
          Upgrade::slot_vertifyFailed(param_1);
        }
      }
      return;
    // 调用槽 slot_startUnZIP。
    case 0x18:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1dd;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_startUnZIP()";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_startUnZIP");
      QDebug::operator<<(pQVar2,0x1dd);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 4;
        Upgrade::unZIPProgress(param_1,0);
        QWidget::update();
      }
      return;
    // 调用槽 slot_progressUnZIP。
    case 0x19:
      iVar3 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1e7;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_progressUnZIP(int)";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_progressUnZIP");
      QDebug::operator<<(pQVar2,0x1e7);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 4;
        Upgrade::unZIPProgress(param_1,iVar3);
        QWidget::update();
      }
      return;
    // 调用槽 slot_finishedUnZIP。
    case 0x1a:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1f1;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_finishedUnZIP()";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_finishedUnZIP");
      QDebug::operator<<(pQVar2,0x1f1);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 4;
        Upgrade::unZIPProgress(param_1,100);
        QWidget::update();
      }
      return;
    // 调用槽 slot_startVerifyPackBinFile。
    case 0x1b:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x1fb;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_startVerifyPackBinFile()";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_startVerifyPackBinFile");
      QDebug::operator<<(pQVar2,0x1fb);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 5;
        Upgrade::verifyPackBinFileProgress(param_1,0);
        QWidget::update();
      }
      return;
    // 调用槽 slot_startVerifyPackBinFileProgress。
    case 0x1c:
      iVar3 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x205;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_startVerifyPackBinFileProgress(int)";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_startVerifyPackBinFileProgress");
      QDebug::operator<<(pQVar2,0x205);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if ((iVar4 != 0) && (param_1[0xcc] != (Upgrade)0x0)) {
        *(undefined4 *)(param_1 + 0xa0) = 5;
        Upgrade::verifyPackBinFileProgress(param_1,iVar3);
        QWidget::update();
      }
      return;
    // 调用槽 slot_finishedVerifyPackBinFile。
    case 0x1d:
      iVar3 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x20f;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_finishedVerifyPackBinFile(int)";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_finishedVerifyPackBinFile");
      QDebug::operator<<(pQVar2,0x20f);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if (iVar4 != 0) {
        if (iVar3 == 1) {
          if (param_1[0xcc] != (Upgrade)0x0) {
            *(undefined4 *)(param_1 + 0xa0) = 5;
            Upgrade::verifyPackBinFileProgress(param_1,100);
            QWidget::update();
          }
        }
        else if (iVar3 == 3) {
          Upgrade::slot_vertifyFailed(param_1);
        }
        else if (iVar3 - 5U < 4) {
          Upgrade::slot_conditionFailed(param_1);
        }
      }
      return;
    // 调用槽 slot_otaCancelOtaReq。
    case 0x1e:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x263;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_otaCancelOtaReq()";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_otaCancelOtaReq");
      QDebug::operator<<(pQVar2,0x263);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if (iVar4 != 0) {
        param_1[0xcc] = (Upgrade)0x0;
        SystemUpgradeBaseView::otaCancelOtaReq
                  (*(SystemUpgradeBaseView **)(*(int *)(param_1 + 4) + 8));
      }
      return;
    // 调用槽 slot_startPhoneAppOta。
    case 0x1f:
      iVar4 = *(int *)param_4[1];
      iStack_2c = 1;
      uStack_28 = 0x184;
      pcStack_24 = "../Menu/Upgrade/upgrade.cpp";
      pcStack_20 = "void Upgrade::slot_startPhoneAppOta(int)";
      pcStack_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_startPhoneAppOta");
      QDebug::operator<<(pQVar2,0x184);
      QDebug::~QDebug(aQStack_30);
      if (iVar4 == 1) {
        uStack_28 = 0x187;
        param_1[0xcc] = (Upgrade)0x1;
        pcStack_24 = "../Menu/Upgrade/upgrade.cpp";
        pcStack_20 = "void Upgrade::slot_startPhoneAppOta(int)";
        pcStack_1c = "default";
        iStack_2c = iVar4;
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"Upgrade");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_otaState=");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)param_1[0xcc]);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_startPhoneAppOta");
        QDebug::operator<<(pQVar2,0x187);
        QDebug::~QDebug(aQStack_30);
      }
      return;
    // 调用槽 slot_connectFailed。
    case 0x20:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x221;
      pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
      pcStack_18 = "void Upgrade::slot_connectFailed()";
      uStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_connectFailed");
      QDebug::operator<<(pQVar2,0x221);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if (iVar4 != 0) {
        if (*(int *)(param_1 + 0xa0) - 7U < 3) {
          pcStack_24 = (char *)0x1;
          pcStack_20 = (char *)0x225;
          pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
          pcStack_18 = "void Upgrade::slot_connectFailed()";
          uStack_14 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_UpgradeState=");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0xa0));
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"connectFailed is not display.");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_connectFailed");
          QDebug::operator<<(pQVar2,0x225);
          QDebug::~QDebug((QDebug *)&uStack_28);
        }
        else {
          param_1[0xcc] = (Upgrade)0x0;
          if (*(int *)(param_1 + 0xa0) != 6) {
            Upgrade::timer_restart(param_1);
            *(undefined4 *)(param_1 + 0xa0) = 6;
            if (*(int *)(param_1 + 0xa8) != 0) {
              QWidget::hide();
            }
            QWidget::update();
          }
        }
      }
      return;
    // 调用槽 slot_transferFailed。
    case 0x21:
      Upgrade::slot_transferFailed(param_1);
      return;
    // 调用槽 slot_vertifyFailed。
    case 0x22:
      Upgrade::slot_vertifyFailed(param_1);
      return;
    // 调用槽 slot_conditionFailed。
    case 0x23:
      Upgrade::slot_conditionFailed(param_1);
      return;
    // 调用槽 slot_timeout。
    case 0x24:
      if (*(float *)(param_1 + 0xb0) < 1.0) {
        fVar1 = *(float *)(param_1 + 0xb0) + 0.02;
        if (1.0 <= fVar1) {
          *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
          if (-1 < *(int *)(param_1 + 0xbc)) {
            QTimer::stop();
          }
        }
        else {
          *(float *)(param_1 + 0xb0) = fVar1;
        }
        pcStack_24 = (char *)0x1;
        pcStack_20 = (char *)0x2d2;
        pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
        pcStack_18 = "void Upgrade::slot_timeout()";
        uStack_14 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_alpha=");
        QTextStream::operator<<(*(QTextStream **)pQVar2,*(float *)(param_1 + 0xb0));
        pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_timeout");
        QDebug::operator<<(pQVar2,0x2d2);
      }
      else {
        *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
        if (-1 < *(int *)(param_1 + 0xbc)) {
          QTimer::stop();
        }
        pcStack_24 = (char *)0x1;
        pcStack_20 = (char *)0x2ca;
        pcStack_1c = "../Menu/Upgrade/upgrade.cpp";
        pcStack_18 = "void Upgrade::slot_timeout()";
        uStack_14 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"Upgrade");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_alpha=");
        QTextStream::operator<<(*(QTextStream **)pQVar2,*(float *)(param_1 + 0xb0));
        pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_timeout");
        QDebug::operator<<(pQVar2,0x2ca);
      }
      QDebug::~QDebug((QDebug *)&uStack_28);
      QWidget::update();
      return;
    default:
      goto switchD_00185ce6_default;
    }
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)Upgrade::staticMetaObject,iVar4,(void **)0x0);
    return;
  }
  if (param_2 == 10) {
    puVar5 = (undefined4 *)*param_4;
    puVar6 = (undefined4 *)param_4[1];
    if (((code *)*puVar6 == Upgrade::sig_connectFailed) && (puVar6[1] == 0)) {
      *puVar5 = 0;
    }
    if (((code *)*puVar6 == Upgrade::sig_conditionFailed) && (puVar6[1] == 0)) {
      *puVar5 = 1;
    }
    if (((code *)*puVar6 == Upgrade::signal_startPhoneAppOta) && (puVar6[1] == 0)) {
      *puVar5 = 2;
    }
    if (((code *)*puVar6 == Upgrade::signal_appPhoneDownloadProgress) && (puVar6[1] == 0)) {
      *puVar5 = 3;
    }
    if (((code *)*puVar6 == Upgrade::signal_appPrepareTransfer) && (puVar6[1] == 0)) {
      *puVar5 = 4;
    }
    if (((code *)*puVar6 == Upgrade::signal_transferDataProgress) && (puVar6[1] == 0)) {
      *puVar5 = 5;
    }
    if (((code *)*puVar6 == Upgrade::signal_startVerifyDownloadMd5File) && (puVar6[1] == 0)) {
      *puVar5 = 6;
    }
    if (((code *)*puVar6 == Upgrade::signal_startVerifyDownloadMd5FileProgress) && (puVar6[1] == 0))
    {
      *puVar5 = 7;
    }
    if (((code *)*puVar6 == Upgrade::signal_finishedVerifyDownloadMd5File) && (puVar6[1] == 0)) {
      *puVar5 = 8;
    }
    if (((code *)*puVar6 == Upgrade::startUnZIP) && (puVar6[1] == 0)) {
      *puVar5 = 9;
    }
    if (((code *)*puVar6 == Upgrade::progressUnZIP) && (puVar6[1] == 0)) {
      *puVar5 = 10;
    }
    if (((code *)*puVar6 == Upgrade::finishedUnZIP) && (puVar6[1] == 0)) {
      *puVar5 = 0xb;
    }
    if (((code *)*puVar6 == Upgrade::signal_startVerifyPackBinFile) && (puVar6[1] == 0)) {
      *puVar5 = 0xc;
    }
    if (((code *)*puVar6 == Upgrade::signal_startVerifyPackBinFileProgress) && (puVar6[1] == 0)) {
      *puVar5 = 0xd;
    }
    if (((code *)*puVar6 == Upgrade::signal_finishedVerifyPackBinFile) && (puVar6[1] == 0)) {
      *puVar5 = 0xe;
    }
    if (((code *)*puVar6 == Upgrade::signal_otaWifiDisconnectedState) && (puVar6[1] == 0)) {
      *puVar5 = 0xf;
    }
    if (((code *)*puVar6 == Upgrade::signal_otaCancelOtaReq) && (puVar6[1] == 0)) {
      *puVar5 = 0x10;
    }
  }
switchD_00185ce6_default:
  return;
}
