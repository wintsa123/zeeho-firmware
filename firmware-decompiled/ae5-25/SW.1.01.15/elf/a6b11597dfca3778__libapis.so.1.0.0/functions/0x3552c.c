// 功能：OTAControl::demo_mqtt_default_recv_handler()：MQTT 默认接收回调，按消息类型打印 pub/suback/puback 与心跳响应等调试日志。
// 名称：demo_mqtt_default_recv_handler
// 地址：0x3552c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_mqtt_default_recv_handler(void*, aiot_mqtt_recv_t const*, void*) */

void * OTAControl::demo_mqtt_default_recv_handler
                 (void *param_1,aiot_mqtt_recv_t *param_2,void *param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  switch(*(undefined4 *)param_2) {
  case 0:
    local_24 = 1;
    uStack_20 = 0x3e6;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 =
    "static void OTAControl::demo_mqtt_default_recv_handler(void*, const aiot_mqtt_recv_t*, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pub, qos: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)param_2[4]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", topic: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(ushort *)(param_2 + 0xc));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"   ");
    QDebug::operator<<(pQVar1,*(char **)(param_2 + 8));
    QDebug::~QDebug(aQStack_28);
    local_24 = 1;
    uStack_20 = 999;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 =
    "static void OTAControl::demo_mqtt_default_recv_handler(void*, const aiot_mqtt_recv_t*, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pub, payload: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(param_2 + 0x14));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"   ");
    QDebug::operator<<(pQVar1,*(void **)(param_2 + 0x10));
    break;
  case 1:
    local_24 = 1;
    uStack_20 = 0x3d8;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 =
    "static void OTAControl::demo_mqtt_default_recv_handler(void*, const aiot_mqtt_recv_t*, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"heartbeat response\r\n");
    break;
  case 2:
    local_24 = 1;
    uStack_20 = 0x3df;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 =
    "static void OTAControl::demo_mqtt_default_recv_handler(void*, const aiot_mqtt_recv_t*, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"suback, res: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,-*(int *)(param_2 + 4));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", packet id: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(ushort *)(param_2 + 10));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", max qos: ");
    QDebug::operator<<(pQVar1,(uint)(byte)param_2[8]);
    break;
  default:
    goto switchD_00035538_caseD_3;
  case 4:
    local_24 = 1;
    uStack_20 = 0x3ee;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 =
    "static void OTAControl::demo_mqtt_default_recv_handler(void*, const aiot_mqtt_recv_t*, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"puback, packet id: ");
    QDebug::operator<<(pQVar1,*(ushort *)(param_2 + 4));
  }
  param_1 = (void *)QDebug::~QDebug(aQStack_28);
switchD_00035538_caseD_3:
  return param_1;
}
