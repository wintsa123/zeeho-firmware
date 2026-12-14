// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "HFPHF"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00011888
// 地址：0x11888
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

char * FUN_00011888(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "HFPHF";
    break;
  case 1:
    pcVar1 = "PBAPC";
    break;
  case 2:
    pcVar1 = "A2DPSNK";
    break;
  case 3:
    pcVar1 = "SPP";
    break;
  case 4:
    pcVar1 = "HID";
    break;
  default:
    pcVar1 = "UNKNOWN_PROFILE_TYPE";
    break;
  case 6:
    pcVar1 = "PROFILES_MAX";
    break;
  case 0xffffffff:
    pcVar1 = "PROFILES_MIN";
  }
  return pcVar1;
}
