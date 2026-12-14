// 功能：OTAControl::demo_ota_recv_handler()：OTA 消息回调，收到类型 0 且带 task 时初始化 aiot_download 句柄、配置 TLS 与回调、分配进度/大小计数；依据 task_desc 的 file_name 生成 /media/flash/userdata/ 下文件路径（缺省 update.zip），并解析 extra 数据后调用 emitUpdateInfo 上报固件版本信息。
// 名称：demo_ota_recv_handler
// 地址：0x34668
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*) */

void * OTAControl::demo_ota_recv_handler(void *param_1,aiot_ota_recv_t *param_2,void *param_3)

{
  QDebug QVar1;
  OTAControl *this;
  QDebug *pQVar2;
  undefined4 *puVar3;
  size_t sVar4;
  QDebug *pQVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  QString *pQVar10;
  undefined2 local_106;
  undefined4 local_104;
  QDebug aQStack_100 [4];
  int local_fc [2];
  char *local_f4;
  char *local_f0;
  char *local_ec;
  RefCount *local_e8 [2];
  char *local_e0;
  undefined4 local_dc;
  char *local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  char *pcStack_c4;
  size_t local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8 [2];
  char *local_a0;
  char *local_9c;
  char *local_98;

  if (((*(int *)param_2 == 0) && (*(int *)(param_2 + 4) != 0)) &&
     (*(int *)(*(int *)(param_2 + 4) + 0x3c) == 0)) {
    local_a8[0] = 1;
    local_a8[1] = 0x316;
    local_a0 = "otactrl/otacontrol.cpp";
    local_9c = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_d0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"OTA target firmware data:");
    QDebug::operator<<(pQVar2,*(char **)(*(int *)(param_2 + 4) + 8));
    QDebug::~QDebug((QDebug *)&local_d0);
    uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_c0 = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_106 = 0x1bb;
    local_104 = 0x2000;
    local_c8 = 0;
    local_d0 = 1;
    uStack_cc = 0x4000;
    local_b8 = 0;
    local_b0 = 0;
    pcStack_c4 = ali_ca_cert;
    uStack_ac = uStack_b4;
    local_c0 = strlen(ali_ca_cert);
    g_ota[0x25] = (OTAControl)0x0;
    downSize = 0;
    if (dl_handle != 0) {
      local_a8[1] = 0x326;
      local_a8[0] = 1;
      local_a0 = "otactrl/otacontrol.cpp";
      local_9c = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_e8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x326);
      QDebug::operator<<(pQVar2,
                         "dl_handle is not NULL,should clean the download file before download");
      QDebug::~QDebug((QDebug *)local_e8);
      g_ota[8] = (OTAControl)0x1;
    }
    dl_handle = aiot_download_init();
    if (dl_handle == 0) {
      local_a8[0] = 1;
      local_a8[1] = 0x32c;
      local_a0 = "otactrl/otacontrol.cpp";
      local_9c = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_e8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      QDebug::operator<<(pQVar2,"aiot download init error!");
      QDebug::~QDebug((QDebug *)local_e8);
    }
    aiot_download_setopt(dl_handle,0,(QDebug *)&local_d0);
    aiot_download_setopt(dl_handle,1,&local_106);
    aiot_download_setopt(dl_handle,5,*(undefined4 *)(param_2 + 4));
    aiot_download_setopt(dl_handle,3,demo_download_recv_handler);
    aiot_download_setopt(dl_handle,8,&local_104);
    if (last_percent == (undefined4 *)0x0) {
      last_percent = malloc(4);
      if (last_percent == (undefined4 *)0x0) {
        local_a8[0] = 1;
        local_a8[1] = 0x33f;
        local_a0 = "otactrl/otacontrol.cpp";
        local_9c = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
        local_98 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_e8,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
        QDebug::operator<<(pQVar2,"last_percent NULL........");
        QDebug::~QDebug((QDebug *)local_e8);
        aiot_download_deinit(&dl_handle);
      }
    }
    *last_percent = 0;
    aiot_download_setopt(dl_handle,4,last_percent);
    puVar3 = malloc(4);
    size = puVar3;
    *puVar3 = 0;
    aiot_download_setopt(dl_handle,6,puVar3);
    pcVar9 = *(char **)(*(int *)(param_2 + 4) + 0x30);
    if (pcVar9 == (char *)0x0) {
      local_a8[0] = 1;
      local_a8[1] = 0x354;
      local_a0 = "otactrl/otacontrol.cpp";
      local_9c = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_e8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      QDebug::operator<<(pQVar2,"ota_msg->task_desc->file_name null, use update.zip");
      QDebug::~QDebug((QDebug *)local_e8);
      pQVar10 = (QString *)local_a8;
      pcVar9 = "/media/flash/userdata/update.zip";
      do {
        pcVar6 = pcVar9 + 8;
        uVar7 = *(undefined4 *)(pcVar9 + 4);
        *(undefined4 *)pQVar10 = *(undefined4 *)pcVar9;
        *(undefined4 *)(pQVar10 + 4) = uVar7;
        pQVar10 = pQVar10 + 8;
        pcVar9 = pcVar6;
      } while (pcVar6 != "");
      *pQVar10 = (QString)'\0';
      sVar4 = strlen((char *)local_a8);
      pQVar2 = (QDebug *)local_fc;
      memcpy(filePath,(QString *)local_a8,sVar4);
      local_e8[0] = (RefCount *)0x1;
      local_e8[1] = (RefCount *)0x357;
      local_e0 = "otactrl/otacontrol.cpp";
      local_dc = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
      local_d8 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar2,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[otaControl]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"filePath: ");
      QDebug::operator<<(pQVar5,filePath);
    }
    else {
      memset((QString *)local_a8,0,0x80);
      sVar4 = strlen(pcVar9);
      memcpy((QString *)local_a8,pcVar9,sVar4);
      memset(filePath,0,0x80);
      pQVar2 = (QDebug *)local_e8;
      pcVar9 = "/media/flash/userdata/";
      do {
        pcVar6 = pcVar9;
        pQVar5 = pQVar2;
        uVar7 = *(undefined4 *)(pcVar6 + 4);
        *(undefined4 *)pQVar5 = *(undefined4 *)pcVar6;
        *(undefined4 *)(pQVar5 + 4) = uVar7;
        pQVar2 = pQVar5 + 8;
        pcVar9 = pcVar6 + 8;
      } while (pcVar6 + 8 != "rdata/");
      QVar1 = *(QDebug *)(pcVar6 + 0xe);
      *(undefined2 *)(pQVar5 + 0xc) = *(undefined2 *)(pcVar6 + 0xc);
      *(undefined4 *)(pQVar5 + 8) = 0x74616472;
      pQVar5[0xe] = QVar1;
      sVar4 = strlen((char *)local_e8);
      memcpy(filePath,(QDebug *)local_e8,sVar4);
      strcat(filePath,(char *)local_a8);
      local_fc[0] = 1;
      local_fc[1] = 0x352;
      pQVar2 = aQStack_100;
      local_f4 = "otactrl/otacontrol.cpp";
      local_f0 = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
      local_ec = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar2,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[otaControl]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"filePath: ");
      QDebug::operator<<(pQVar5,filePath);
    }
    QDebug::~QDebug(pQVar2);
    pcVar9 = *(char **)(*(int *)(param_2 + 4) + 0x2c);
    if (pcVar9 == (char *)0x0) {
      local_a8[0] = 1;
      local_a8[1] = 0x36a;
      local_a0 = "otactrl/otacontrol.cpp";
      local_9c = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_e8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"extra data: ");
      QDebug::operator<<(pQVar2,"Fixed some bugs");
      QDebug::~QDebug((QDebug *)local_e8);
      param_1 = (void *)emitUpdateInfo(g_ota,"Fixed some bugs","unknow");
    }
    else {
      QString::QString((QString *)aQStack_100,*(char **)(*(int *)(param_2 + 4) + 0x20));
      QString::QString((QString *)local_a8,"_");
      QString::split((QList<QString> *)local_fc,(QString *)aQStack_100,(QString *)local_a8,0,1);
      QString::~QString((QString *)local_a8);
      local_a8[1] = 0x360;
      local_a8[0] = 1;
      local_a0 = "otactrl/otacontrol.cpp";
      local_9c = "static void OTAControl::demo_ota_recv_handler(void*, aiot_ota_recv_t*, void*)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_e8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"extra data: ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pcVar9);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," version:");
      QDebug::operator<<(pQVar2,(QString *)aQStack_100);
      QDebug::~QDebug((QDebug *)local_e8);
      iVar8 = *(int *)(local_fc[0] + 0xc) - *(int *)(local_fc[0] + 8);
      if (iVar8 < 1) {
        emitUpdateInfo(g_ota,pcVar9,"unknow");
      }
      else {
        local_e8[0] = *(RefCount **)(local_fc[0] + (*(int *)(local_fc[0] + 8) + iVar8) * 4 + 0xc);
        QtPrivate::RefCount::ref(local_e8[0]);
        this = g_ota;
        QString::toUtf8_helper((QString *)local_a8);
        pcVar6 = (char *)QByteArray::data((QByteArray *)local_a8);
        emitUpdateInfo(this,pcVar9,pcVar6);
        QByteArray::~QByteArray((QByteArray *)local_a8);
        QString::~QString((QString *)local_e8);
      }
      QList<QString>::~QList((QList<QString> *)local_fc);
      param_1 = (void *)QString::~QString((QString *)aQStack_100);
    }
  }
  return param_1;
}
