// 功能：读取 tag_name。
// 名称：get_tag_name
// 地址：0x2d89c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char * get_tag_name(int param_1)

{
  if (param_1 == 2) {
    return "Bluetooth_address ";
  }
  if (param_1 == 6) {
    return "Bluetooth supported features mask ";
  }
  if (param_1 == 0x11) {
    return "HCI transport layer parameters ";
  }
  if (param_1 == 0x1b) {
    return "Sleep- enable mask ";
  }
  if (param_1 == 0x1c) {
    return "X-tal offset ";
  }
  if (param_1 == 0x24) {
    return "Power configuration ";
  }
  if (param_1 == 0x25) {
    return "Sleep parameters ";
  }
  if (param_1 == 0x2c) {
    return "Voice options ";
  }
  if (param_1 == 0x2e) {
    return "Voice settings ";
  }
  if (param_1 == 0x2f) {
    return "Transport user baud rate ";
  }
  if (param_1 == 0x47) {
    return "Buffer settings ";
  }
  if (param_1 == 0x53) {
    return "LE Tx power configuration ";
  }
  if (param_1 == 0x5a) {
    return "LE supported features ";
  }
  if (param_1 == 0x5f) {
    return "Bluetooth local features control ";
  }
  if (param_1 == 0x61) {
    return "Clock request ";
  }
  if (param_1 == 99) {
    return "System reference clock control";
  }
  return "unknown";
}
