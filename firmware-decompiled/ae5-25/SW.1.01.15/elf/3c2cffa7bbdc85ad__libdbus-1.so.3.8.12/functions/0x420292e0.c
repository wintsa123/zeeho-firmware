// 功能：实现 dbus_type_is_valid：检查条件或比较数据并返回判断结果；按多分支选择处理路径，返回处理结果。
// 名称：dbus_type_is_valid
// 地址：0x420292e0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_type_is_valid(undefined4 param_1)

{
  switch(param_1) {
  case 0x61:
  case 0x62:
  case 100:
  case 0x65:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6e:
  case 0x6f:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
    return 1;
  default:
    return 0;
  }
}
