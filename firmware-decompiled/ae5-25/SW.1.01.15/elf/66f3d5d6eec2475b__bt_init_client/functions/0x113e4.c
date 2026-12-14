// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "EVENT_SRV_BT_ON"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000113e4
// 地址：0x113e4
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

char * FUN_000113e4(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0x101:
    pcVar1 = "EVENT_SRV_BT_ON";
    break;
  case 0x102:
    pcVar1 = "EVENT_SRV_BT_TURNING_ON";
    break;
  case 0x103:
    pcVar1 = "EVENT_SRV_BT_TURNING_OFF";
    break;
  case 0x104:
    pcVar1 = "EVENT_SRV_BT_OFF";
    break;
  case 0x105:
    pcVar1 = "EVENT_SRV_BT_ERROR";
    break;
  case 0x106:
    pcVar1 = "EVENT_SRV_DISCOVERY_STARTED";
    break;
  case 0x107:
    pcVar1 = "EVENT_SRV_DISCOVERY_FINISHED";
    break;
  case 0x108:
    pcVar1 = "EVENT_SRV_BOND_BONDED";
    break;
  case 0x109:
    pcVar1 = "EVENT_SRV_BOND_NONE";
    break;
  case 0x10a:
    pcVar1 = "EVENT_SRV_SCAN_MODE_CHANGED";
    break;
  case 0x10b:
    pcVar1 = "EVENT_SRV_DEVICE_FOUND";
    break;
  case 0x10c:
    pcVar1 = "EVENT_SRV_DEVICE_PROP_CHANGE";
    break;
  case 0x10d:
    pcVar1 = "EVENT_SRV_PAIRING_REQUEST";
    break;
  case 0x10e:
    pcVar1 = "EVENT_SRV_PAIRING_CANCEL";
    break;
  case 0x10f:
    pcVar1 = "EVENT_SRV_AUTOCONN_START";
    break;
  case 0x110:
    pcVar1 = "EVENT_SRV_AUTOCONN_STOP";
    break;
  case 0x111:
    pcVar1 = "EVENT_SRV_DEVICE_DROPPED";
    break;
  case 0x112:
    pcVar1 = "EVENT_SRV_RESET_FINISHED";
    break;
  case 0x113:
    pcVar1 = "EVENT_SRV_RESET_TIMEOUT";
    break;
  default:
    pcVar1 = "Uknown bt_service event!";
  }
  return pcVar1;
}
