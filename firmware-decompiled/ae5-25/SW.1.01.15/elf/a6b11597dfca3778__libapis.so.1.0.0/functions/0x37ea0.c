// 功能：升级控制 demo_ota_download_thread 中可见向 MCU 提交系统通知，间接调用目标待核。
// 名称：demo_ota_download_thread
// 地址：0x37ea0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_ota_download_thread(void*) */

void OTAControl::demo_ota_download_thread(void *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 local_70;
  void *local_64;
  QDebug aQStack_60 [4];
  int *local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c [2];
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  g_ota[0x28] = (OTAControl)0x1;
  local_3c = 1;
  local_38 = 0x2b3;
  local_34 = "otactrl/otacontrol.cpp";
  local_30 = "static void* OTAControl::demo_ota_download_thread(void*)";
  local_2c = "default";
  local_64 = param_1;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"starting download thread in 2 seconds ......\r\n");
  QDebug::~QDebug((QDebug *)&local_44);
  if ((g_ota[0x25] == (OTAControl)0x0) && (local_64 != (void *)0x0)) {
    aiot_download_send_request();
    g_ota[0x25] = (OTAControl)0x1;
  }
  QDateTime::currentDateTime();
  uVar2 = QDateTime::toTime_t();
  local_70 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
  QDateTime::~QDateTime((QDateTime *)&local_3c);
LAB_00037f56:
  do {
    if (g_ota[0x24] == (OTAControl)0x0) {
LAB_00038014:
      if (g_ota[0x27] == (OTAControl)0x0) {
        aiot_download_deinit(&local_64);
      }
      local_3c = 1;
      local_38 = 0x2fe;
      local_34 = "otactrl/otacontrol.cpp";
      local_30 = "static void* OTAControl::demo_ota_download_thread(void*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      QDebug::operator<<(pQVar1,"download thread exit\r\n");
      QDebug::~QDebug((QDebug *)&local_44);
      g_ota[0x28] = (OTAControl)0x0;
      return;
    }
    if (local_64 == (void *)0x0) {
      local_3c = 1;
      local_38 = 0x2c9;
      local_34 = "otactrl/otacontrol.cpp";
      local_30 = "static void* OTAControl::demo_ota_download_thread(void*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      QDebug::operator<<(pQVar1,"demo_ota_download_thread:download dl_handle is null\r\n");
LAB_0003800e:
      QDebug::~QDebug((QDebug *)&local_44);
      goto LAB_00038014;
    }
    iVar3 = aiot_download_recv();
    if (iVar3 == -0x91f) {
      emitDownloadProgress((int)g_ota);
      emitDownloadState(g_ota,-0x91f);
      ota_startUnZIP(g_ota);
      unZIPPackage();
      ota_finishedUnZIP(g_ota);
      local_3c = 1;
      local_38 = 0x2d5;
      local_34 = "otactrl/otacontrol.cpp";
      local_30 = "static void* OTAControl::demo_ota_download_thread(void*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      QDebug::operator<<(pQVar1,"download completed\r\n");
      goto LAB_0003800e;
    }
    emitDownloadState(g_ota,iVar3);
    if (iVar3 < 1) {
      QDateTime::currentDateTime();
      uVar4 = QDateTime::toTime_t();
      QDateTime::~QDateTime((QDateTime *)&local_3c);
      local_3c = 1;
      if ((int)(uint)(uVar4 - (uint)local_70 < 0x1e) <=
          (int)(-(uint)(uVar4 < (uint)local_70) - local_70._4_4_)) {
        local_38 = 0x2dc;
        local_34 = "otactrl/otacontrol.cpp";
        local_30 = "static void* OTAControl::demo_ota_download_thread(void*)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
        QDebug::operator<<(pQVar1,"=================downloadFailed=========================");
        QDebug::~QDebug((QDebug *)&local_44);
        spappframework::ModuleManager::self();
        pcVar5 = *(code **)(*local_5c + 0x30);
        QString::QString((QString *)&local_3c,"mcucom");
        (*pcVar5)(auStack_54,local_5c,(QDateTime *)&local_3c);
        QString::~QString((QString *)&local_3c);
        qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>
                  ((QSharedPointer_conflict *)local_4c);
        if (local_4c[0] != 0) {
          MCUCOMPlugin::getMCUCOMModule();
          local_3c = 1;
          if (local_44 == 0) {
            local_38 = 0x2e8;
            local_34 = "otactrl/otacontrol.cpp";
            local_30 = "static void* OTAControl::demo_ota_download_thread(void*)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2e8);
            QDebug::operator<<(pQVar1," stopOTA spMCUCOMModule NULL!!!");
            QDebug::~QDebug(aQStack_60);
          }
          else {
            local_38 = 0x2e5;
            local_34 = "otactrl/otacontrol.cpp";
            local_30 = "static void* OTAControl::demo_ota_download_thread(void*)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
            QDebug::operator<<(pQVar1,"stopOTA ok");
            QDebug::~QDebug(aQStack_60);
            MCUCOMModule::mcucom_set_system_send((ushort)local_44);
          }
          if (local_40 != 0) {
            FUN_00033a62();
          }
        }
        downloadFailed(g_ota);
        QSharedPointer<MCUCOMPlugin>::~QSharedPointer((QSharedPointer<MCUCOMPlugin> *)local_4c);
        if (local_50 != 0) {
          FUN_00033a62();
        }
        if (local_58 != 0) {
          FUN_00033a62();
        }
        goto LAB_00038014;
      }
      local_38 = 0x2ef;
      local_34 = "otactrl/otacontrol.cpp";
      local_30 = "static void* OTAControl::demo_ota_download_thread(void*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_4c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"download failed, error code is ");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", try to send renewal request ");
      QDateTime::currentDateTime();
      uVar4 = QDateTime::toTime_t();
      QTextStream::operator<<
                (*(QTextStream **)pQVar1,
                 CONCAT44(-(uint)(uVar4 < (uint)local_70) - local_70._4_4_,uVar4 - (uint)local_70));
      QDebug::maybeSpace(pQVar1);
      QDateTime::~QDateTime((QDateTime *)&local_44);
      QDebug::~QDebug((QDebug *)local_4c);
      QThread::sleep(2);
      goto LAB_00037f56;
    }
    QDateTime::currentDateTime();
    uVar2 = QDateTime::toTime_t();
    local_70 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
    QDateTime::~QDateTime((QDateTime *)&local_3c);
  } while( true );
}
