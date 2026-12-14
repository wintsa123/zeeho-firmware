// 功能：OTAControl::demo_mqtt_recv_thread()：MQTT 接收线程，运行标志非零时循环 aiot_mqtt_recv、检查 wlan0 的 WiFi 状态（非 station 则 stopOTA）、sleep(1)，并在 -0x204 网络关闭且 WiFi 为 station 时累计重连计数，超过 60 次 stopOTA；退出时 deinit mqtt/ota。
// 名称：demo_mqtt_recv_thread
// 地址：0x371ac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_mqtt_recv_thread(void*) */

undefined4 OTAControl::demo_mqtt_recv_thread(void *param_1)

{
  WifiControl *this;
  QDebug *pQVar1;
  int iVar2;
  OTAControl *extraout_r3;
  OTAControl *pOVar3;
  int iVar4;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  this = (WifiControl *)WifiControl::getInstance();
  iVar4 = 0;
  while( true ) {
    if (g_ota[0x27] == (OTAControl)0x0) break;
    local_40 = 1;
    uStack_3c = 0x415;
    local_38 = "otactrl/otacontrol.cpp";
    local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"demo_mqtt_recv_thread........");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_44);
    if (param_1 != (void *)0x0) {
      iVar4 = aiot_mqtt_recv(param_1);
    }
    local_40 = 1;
    uStack_3c = 0x41a;
    local_38 = "otactrl/otacontrol.cpp";
    local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"demo_mqtt_recv_thread======");
    QDebug::operator<<(pQVar1,iVar4);
    QDebug::~QDebug(aQStack_44);
    if (this != (WifiControl *)0x0) {
      FUN_00033cc8((string *)&local_40,"wlan0");
      iVar2 = WifiControl::getWifiState(this,(string *)&local_40);
      std::__cxx11::string::_M_dispose();
      if (iVar2 != 4) {
        local_40 = 1;
        uStack_3c = 0x41e;
        local_38 = "otactrl/otacontrol.cpp";
        local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x41e);
        pQVar1 = (QDebug *)
                 QDebug::operator<<(pQVar1,"wifi not in WIFI_STATION, should not reconnect mqtt");
        QDebug::operator<<(pQVar1,iVar2);
        QDebug::~QDebug(aQStack_44);
        stopOTA(g_ota);
      }
    }
    QThread::sleep(1);
    if (iVar4 < 0) {
      local_40 = 1;
      uStack_3c = 0x426;
      local_38 = "otactrl/otacontrol.cpp";
      local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x426);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mqtt res is STATE_SYS_DEPEND_NWK_CLOSED");
      QDebug::operator<<(pQVar1,-0x204);
      QDebug::~QDebug(aQStack_44);
      if ((iVar4 == -0x204) && (this != (WifiControl *)0x0)) {
        FUN_00033cc8((string *)&local_40,"wlan0");
        iVar2 = WifiControl::getWifiState(this,(string *)&local_40);
        std::__cxx11::string::_M_dispose();
        if (iVar2 == 4) {
          local_40 = 1;
          uStack_3c = 0x42b;
          local_38 = "otactrl/otacontrol.cpp";
          local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x42b);
          pQVar1 = (QDebug *)
                   QDebug::operator<<(pQVar1,
                                      "wifi is disconnect, but in station state, reconnect mqtt count"
                                     );
          QDebug::operator<<(pQVar1,*(int *)(g_ota + 0x2c));
          QDebug::~QDebug(aQStack_44);
          iVar2 = *(int *)(g_ota + 0x2c);
          *(int *)(g_ota + 0x2c) = iVar2 + 1;
          if (0x3c < iVar2 + 1) {
            local_40 = 1;
            uStack_3c = 0x42e;
            local_38 = "otactrl/otacontrol.cpp";
            local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
            local_30 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x42e);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reconnect ");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(g_ota + 0x2c));
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,">");
            QDebug::operator<<(pQVar1,0x3c);
            QDebug::~QDebug(aQStack_44);
            local_40 = 1;
            uStack_3c = 0x42f;
            local_38 = "otactrl/otacontrol.cpp";
            local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
            local_30 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x42f);
            QDebug::operator<<(pQVar1,"release the mqtt connect");
            QDebug::~QDebug(aQStack_44);
            pOVar3 = g_ota;
            *(undefined4 *)(g_ota + 0x2c) = 0;
            stopOTA(pOVar3);
          }
        }
      }
    }
    else {
      pOVar3 = extraout_r3;
      if (iVar4 == 0) {
        pOVar3 = g_ota;
      }
      if (iVar4 == 0) {
        *(undefined4 *)(pOVar3 + 0x2c) = 0;
      }
    }
    local_40 = 1;
    uStack_3c = 0x438;
    local_38 = "otactrl/otacontrol.cpp";
    local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"demo_mqtt_process_thread........end");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"  ");
    QDebug::operator<<(pQVar1,(bool)g_ota[0x27]);
    QDebug::~QDebug(aQStack_44);
  }
  aiot_mqtt_deinit(g_ota + 0xc);
  if (ota_handle != 0) {
    aiot_ota_deinit();
  }
  local_40 = 1;
  uStack_3c = 0x441;
  local_38 = "otactrl/otacontrol.cpp";
  local_34 = "static void* OTAControl::demo_mqtt_recv_thread(void*)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"===========deinitalOta success=============\n");
  QDebug::~QDebug(aQStack_44);
  return 0;
}
