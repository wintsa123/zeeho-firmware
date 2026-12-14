// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。
// 名称：FUN_0002cb74
// 地址：0x2cb74
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cb74(undefined4 param_1)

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
