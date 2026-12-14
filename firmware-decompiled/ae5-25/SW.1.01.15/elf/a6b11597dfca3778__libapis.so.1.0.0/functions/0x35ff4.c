// 功能：OTAControl::initalOta()：OTA 初始化主流程：读取 productKey/ihuid/deviceSecret 系统属性，设置 aiot 端口文件与日志回调，send_bootstrap_request 获取连接凭据（失败时检测 WiFi 并重试最多 10 次），初始化 MQTT/OTA 句柄、注册回调并连接；成功后上报当前版本、创建 MQTT 处理与接收线程。
// 名称：initalOta
// 地址：0x35ff4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::initalOta() */

undefined4 __thiscall OTAControl::initalOta(OTAControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  WifiControl *this_00;
  int iVar5;
  SPPlatformControl *pSVar6;
  string *psVar7;
  char *pcVar8;
  undefined2 local_25a;
  QString aQStack_258 [4];
  demo_info_t adStack_254 [4];
  undefined4 local_250;
  undefined1 auStack_24c [4];
  char *local_248 [6];
  string asStack_230 [24];
  undefined1 *local_218 [2];
  undefined1 auStack_210 [16];
  QDebug aQStack_200 [24];
  undefined4 *local_1e8;
  undefined4 local_1e4;
  char *local_1e0;
  char *local_1dc;
  char *local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  char *local_1c8;
  char *pcStack_1c4;
  char *local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  char local_1a8 [128];
  undefined4 local_128;
  undefined1 auStack_124 [124];
  char local_a8 [4];
  undefined4 local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;

  pQVar3 = (QDebug *)&local_128;
  local_25a = 0x3c;
  local_1a8[0] = '\0';
  local_1a8[1] = '\0';
  local_1a8[2] = '\0';
  local_1a8[3] = '\0';
  memset(local_1a8 + 4,0,0x7c);
  property_get("persist.sys.productKey",local_1a8,&DAT_0005c621);
  iVar1 = strcmp(local_1a8,"no");
  local_a8[0] = '\x01';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  if (iVar1 == 0) {
    local_a4 = 0x4f1;
    local_a0 = "otactrl/otacontrol.cpp";
    local_9c = "int OTAControl::initalOta()";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar3,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    QDebug::operator<<(pQVar2,"get product key failed");
    goto LAB_00036150;
  }
  local_a4 = 0x4ef;
  local_a0 = "otactrl/otacontrol.cpp";
  local_9c = "int OTAControl::initalOta()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar3,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get product key:");
  QDebug::operator<<(pQVar2,local_1a8);
  QDebug::~QDebug(pQVar3);
  local_128 = 0;
  memset(auStack_124,0,0x7c);
  property_get("persist.sys.ihuid",pQVar3,&DAT_0005c621);
  iVar1 = strcmp((char *)pQVar3,"no");
  if (iVar1 == 0) {
    local_a8[0] = '\x01';
    local_a8[1] = '\0';
    local_a8[2] = '\0';
    local_a8[3] = '\0';
    local_a4 = 0x4fa;
    local_a0 = "otactrl/otacontrol.cpp";
    local_9c = "int OTAControl::initalOta()";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_1d0,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"get device name failed,use default uuid");
    QDebug::operator<<(pQVar3,"");
    pQVar3 = (QDebug *)&local_1d0;
    goto LAB_00036150;
  }
  local_a8[0] = '\x01';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  local_a4 = 0x4f8;
  local_a0 = "otactrl/otacontrol.cpp";
  local_9c = "int OTAControl::initalOta()";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_1d0,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get device name:");
  QDebug::operator<<(pQVar2,(char *)pQVar3);
  QDebug::~QDebug((QDebug *)&local_1d0);
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(&local_a4,0,0x7c);
  property_get("persist.sys.deviceSecret",local_a8,&DAT_0005c621);
  iVar1 = strcmp(local_a8,"no");
  if (iVar1 == 0) {
    local_1d0 = 1;
    local_1cc = 0x503;
    local_1c8 = "otactrl/otacontrol.cpp";
    pcStack_1c4 = "int OTAControl::initalOta()";
    local_1c0 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_1e8,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    QDebug::operator<<(pQVar3,"get device secret failed");
    pQVar3 = (QDebug *)&local_1e8;
    goto LAB_00036150;
  }
  local_1d0 = 1;
  local_1cc = 0x501;
  local_1c8 = "otactrl/otacontrol.cpp";
  pcStack_1c4 = "int OTAControl::initalOta()";
  local_1c0 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_1e8,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get device secret:");
  QDebug::operator<<(pQVar2,local_a8);
  QDebug::~QDebug((QDebug *)&local_1e8);
  aiot_sysdep_set_portfile(&g_aiot_sysdep_portfile);
  aiot_state_set_logcb(demo_state_logcb);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1c0 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1b8 = 0;
  local_1b0 = 0;
  local_1d0 = 1;
  local_1cc = 0x4000;
  local_1c8 = (char *)0x1;
  pcStack_1c4 = ali_ca_cert;
  uStack_1ac = uStack_1b4;
  local_1c0 = (char *)strlen(ali_ca_cert);
  iVar1 = send_bootstrap_request
                    (this,local_1a8,(char *)pQVar3,(aiot_sysdep_network_cred_t *)&local_1d0,
                     adStack_254);
  if (iVar1 == 0) {
LAB_000362fc:
    uVar4 = aiot_mqtt_init();
    local_1e8 = (undefined4 *)0x1;
    local_1e4 = 0x53e;
    local_1e0 = "otactrl/otacontrol.cpp";
    local_1dc = "int OTAControl::initalOta()";
    local_1d8 = "default";
    *(undefined4 *)(this + 0xc) = uVar4;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mqtt_handle  ==");
    QDebug::operator<<(pQVar2,*(void **)(this + 0xc));
    QDebug::~QDebug(aQStack_200);
    if (*(int *)(this + 0xc) != 0) {
      aiot_mqtt_setopt(*(int *)(this + 0xc),0,local_250);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),1,auStack_24c);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),2,local_1a8);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),3,pQVar3);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),4,local_a8);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),0xc,(QDebug *)&local_1d0);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),0x16,demo_mqtt_default_recv_handler);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),0x17,demo_mqtt_event_handler);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),10,&local_25a);
      aiot_mqtt_setopt(*(undefined4 *)(this + 0xc),0x15,0);
      ota_handle = aiot_ota_init();
      if (ota_handle == 0) {
        local_1e8 = (undefined4 *)0x1;
        local_1e4 = 0x55e;
        local_1e0 = "otactrl/otacontrol.cpp";
        local_1dc = "int OTAControl::initalOta()";
        local_1d8 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
        QDebug::operator<<(pQVar3,"aiot_ota_init failed\r\n");
        QDebug::~QDebug(aQStack_200);
        aiot_mqtt_deinit(this + 0xc);
        return 0xffffffff;
      }
      aiot_ota_setopt(ota_handle,1,*(undefined4 *)(this + 0xc));
      aiot_ota_setopt(ota_handle,0,demo_ota_recv_handler);
      iVar1 = aiot_mqtt_connect(*(undefined4 *)(this + 0xc));
      if (iVar1 < 0) {
        aiot_mqtt_deinit(this + 0xc);
        aiot_ota_deinit(&ota_handle);
        local_1e8 = (undefined4 *)0x1;
        local_1e4 = 0x56f;
        local_1e0 = "otactrl/otacontrol.cpp";
        local_1dc = "int OTAControl::initalOta()";
        local_1d8 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"aiot_mqtt_connect failed: ");
        QDebug::operator<<(pQVar3,-iVar1);
        QDebug::~QDebug(aQStack_200);
        local_1e8 = (undefined4 *)0x1;
        local_1e4 = 0x570;
        local_1e0 = "otactrl/otacontrol.cpp";
        local_1dc = "int OTAControl::initalOta()";
        local_1d8 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
        QDebug::operator<<(pQVar3,
                           "please check variables like mqtt_host, produt_key, device_name, device_secret in demo"
                          );
        QDebug::~QDebug(aQStack_200);
        local_1e8 = (undefined4 *)0x1;
        local_1e4 = 0x571;
        local_1e0 = "otactrl/otacontrol.cpp";
        local_1dc = "int OTAControl::initalOta()";
        local_1d8 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
        QDebug::operator<<(pQVar3,"mqtt first connect failed, try to register dev");
        QDebug::~QDebug(aQStack_200);
        return 0xffffff9c;
      }
      FUN_00033cc8((string *)local_248,&DAT_0006432d);
      pSVar6 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
      QProcessEnvironment::systemEnvironment();
      QString::QString((QString *)aQStack_200,"SP_CONFIG_MODEL_GEMINI_PROJECT_CODE");
      local_1e8 = &QArrayData::shared_null;
      QProcessEnvironment::value(aQStack_258,(QString *)local_218);
      QString::~QString((QString *)&local_1e8);
      QString::~QString((QString *)aQStack_200);
      QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)local_218);
      FUN_00033cc8(asStack_230,&DAT_0006432d);
      QString::QString((QString *)&local_1e8,"Intl");
      iVar1 = QString::endsWith(aQStack_258,(QDebug *)&local_1e8,1);
      QString::~QString((QString *)&local_1e8);
      if (iVar1 == 0) {
        pcVar8 = "_1_";
      }
      else {
        QString::QString((QString *)aQStack_200,"Intl");
        QString::QString((QString *)&local_1e8,"");
        QString::replace(aQStack_258,aQStack_200,(QDebug *)&local_1e8,1);
        QString::~QString((QString *)&local_1e8);
        QString::~QString((QString *)aQStack_200);
        pcVar8 = "_2_";
      }
      std::__cxx11::string::operator=(asStack_230,pcVar8);
      QString::toUtf8_helper((QString *)&local_1e8);
      local_218[0] = auStack_210;
      std::__cxx11::string::_M_construct<char_const*>
                ((QString *)local_218,(int)local_1e8 + local_1e8[3],
                 (int)local_1e8 + local_1e8[3] + local_1e8[1],0);
      QByteArray::~QByteArray((QByteArray *)&local_1e8);
      psVar7 = (string *)std::__cxx11::string::append((string *)local_218);
      std::__cxx11::string::string((string *)aQStack_200,psVar7);
      psVar7 = (string *)std::__cxx11::string::append((char *)aQStack_200);
      std::__cxx11::string::string((string *)&local_1e8,psVar7);
      std::__cxx11::string::operator=((string *)local_248,(string *)&local_1e8);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (pSVar6 == (SPPlatformControl *)0x0) {
        local_1e8 = (undefined4 *)0x1;
        local_1e4 = 0x592;
        local_1e0 = "otactrl/otacontrol.cpp";
        local_1dc = "int OTAControl::initalOta()";
        local_1d8 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
        QDebug::operator<<(pQVar3,"get SPPlatformControl null....");
        QDebug::~QDebug(aQStack_200);
        emitRegDevFailed(this);
      }
      else {
        (**(code **)(*(int *)pSVar6 + 0x34))(pSVar6);
        std::__cxx11::string::string((string *)&local_1e8,(string *)local_248);
        std::__cxx11::string::append((char *)&local_1e8);
        std::__cxx11::string::operator=((string *)local_248,(string *)&local_1e8);
        std::__cxx11::string::_M_dispose();
        local_1e8 = (undefined4 *)0x1;
        local_1e4 = 0x58f;
        local_1e0 = "otactrl/otacontrol.cpp";
        local_1dc = "int OTAControl::initalOta()";
        local_1d8 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"cur_version is:  ");
        QDebug::operator<<(pQVar3,local_248[0]);
        QDebug::~QDebug(aQStack_200);
        spplfctrl::SPPlatformControl::ReleaseInstance(pSVar6);
        pcVar8 = operator_new__(100);
        strcpy(pcVar8,local_248[0]);
        iVar1 = aiot_ota_report_version(ota_handle,pcVar8);
        if (iVar1 < 0) {
          local_1e4 = 0x59d;
          local_1e8 = (undefined4 *)0x1;
          local_1e0 = "otactrl/otacontrol.cpp";
          local_1dc = "int OTAControl::initalOta()";
          local_1d8 = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"aiot_ota_report_version failed: ");
          QDebug::operator<<(pQVar3,-iVar1);
        }
        else {
          this[0x26] = (OTAControl)0x1;
          iVar1 = pthread_create((pthread_t *)(this + 0x10),(pthread_attr_t *)0x0,
                                 demo_mqtt_process_thread,*(void **)(this + 0xc));
          if (iVar1 == 0) {
            this[0x27] = (OTAControl)0x1;
            iVar1 = pthread_create((pthread_t *)(this + 0x14),(pthread_attr_t *)0x0,
                                   demo_mqtt_recv_thread,*(void **)(this + 0xc));
            if (iVar1 == 0) {
              local_1e4 = 0x5b5;
              local_1e8 = (undefined4 *)0x1;
              local_1e0 = "otactrl/otacontrol.cpp";
              local_1dc = "int OTAControl::initalOta()";
              local_1d8 = "default";
              QMessageLogger::debug();
              pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
              QDebug::operator<<(pQVar3,
                                 "=======================initalOta success==============================="
                                );
              QDebug::~QDebug(aQStack_200);
              uVar4 = 0;
              goto LAB_00036c56;
            }
            local_1e8 = (undefined4 *)0x1;
            this[0x27] = (OTAControl)0x0;
            local_1e4 = 0x5b1;
            local_1e0 = "otactrl/otacontrol.cpp";
            local_1dc = "int OTAControl::initalOta()";
            local_1d8 = "default";
            QMessageLogger::debug();
            pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
            pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
            pQVar3 = (QDebug *)
                     QDebug::operator<<(pQVar3,"pthread_create demo_mqtt_recv_thread failed: ");
            QDebug::operator<<(pQVar3,iVar1);
          }
          else {
            this[0x26] = (OTAControl)0x0;
            local_1e4 = 0x5a7;
            local_1e8 = (undefined4 *)0x1;
            local_1e0 = "otactrl/otacontrol.cpp";
            local_1dc = "int OTAControl::initalOta()";
            local_1d8 = "default";
            QMessageLogger::debug();
            pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
            pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
            pQVar3 = (QDebug *)
                     QDebug::operator<<(pQVar3,"pthread_create demo_mqtt_process_thread failed: ");
            QDebug::operator<<(pQVar3,iVar1);
          }
        }
        QDebug::~QDebug(aQStack_200);
      }
      uVar4 = 0xffffffff;
LAB_00036c56:
      std::__cxx11::string::_M_dispose();
      QString::~QString(aQStack_258);
      std::__cxx11::string::_M_dispose();
      return uVar4;
    }
    local_1e8 = (undefined4 *)0x1;
    local_1e4 = 0x541;
    local_1e0 = "otactrl/otacontrol.cpp";
    local_1dc = "int OTAControl::initalOta()";
    local_1d8 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    QDebug::operator<<(pQVar3,"aiot_mqtt_init failed\r\n");
  }
  else {
    local_1e4 = 0x523;
    local_1e8 = (undefined4 *)0x1;
    local_1e0 = "otactrl/otacontrol.cpp";
    local_1dc = "int OTAControl::initalOta()";
    local_1d8 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x523);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"send_bootstrap_request failure");
    QDebug::operator<<(pQVar2,iVar1);
    QDebug::~QDebug(aQStack_200);
    this_00 = (WifiControl *)WifiControl::getInstance();
    if (this_00 == (WifiControl *)0x0) goto LAB_000362fc;
    iVar1 = WifiControl::getCurrentWifiState(this_00);
    if (iVar1 != 7) {
      local_1e8 = (undefined4 *)0x1;
      local_1e4 = 0x529;
      local_1e0 = "otactrl/otacontrol.cpp";
      local_1dc = "int OTAControl::initalOta()";
      local_1d8 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x529);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"wifi not in connect ,exit ,wifi current state");
      QDebug::operator<<(pQVar3,iVar1);
      pQVar3 = aQStack_200;
      goto LAB_00036150;
    }
    iVar1 = 0;
    do {
      local_1e8 = (undefined4 *)0x1;
      local_1e4 = 0x52d;
      local_1e0 = "otactrl/otacontrol.cpp";
      local_1dc = "int OTAControl::initalOta()";
      local_1d8 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x52d);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"wifi is in connected,retrying,count");
      QDebug::operator<<(pQVar2,iVar1);
      QDebug::~QDebug(aQStack_200);
      iVar5 = send_bootstrap_request
                        (this,local_1a8,(char *)&local_128,(aiot_sysdep_network_cred_t *)&local_1d0,
                         adStack_254);
      if (iVar5 == 0) {
        local_1e8 = (undefined4 *)0x1;
        local_1e4 = 0x530;
        local_1e0 = "otactrl/otacontrol.cpp";
        local_1dc = "int OTAControl::initalOta()";
        local_1d8 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x530);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"send_bootstrap_request success,count");
        QDebug::operator<<(pQVar2,iVar1);
        QDebug::~QDebug(aQStack_200);
        goto LAB_000362fc;
      }
      iVar1 = iVar1 + 1;
      QThread::sleep(0x1e);
    } while (iVar1 != 10);
    local_1e8 = (undefined4 *)0x1;
    local_1e4 = 0x537;
    local_1e0 = "otactrl/otacontrol.cpp";
    local_1dc = "int OTAControl::initalOta()";
    local_1d8 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_200,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x537);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"send_bootstrap_request retry count timeout,count")
    ;
    QDebug::operator<<(pQVar3,10);
  }
  pQVar3 = aQStack_200;
LAB_00036150:
  QDebug::~QDebug(pQVar3);
  return 0xffffffff;
}
