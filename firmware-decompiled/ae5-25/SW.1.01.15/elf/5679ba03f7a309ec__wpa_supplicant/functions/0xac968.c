// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_000ac968
// 地址：0xac968
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000ac968(int param_1)

{
  char *pcVar1;

  if (0x18 < param_1) {
    if (param_1 == 0x100) {
      return "TLS header info";
    }
    if (param_1 == 0x101) {
      pcVar1 = "inner content type";
    }
    else {
      pcVar1 = "?";
    }
    return pcVar1;
  }
  if (param_1 < 0x14) {
    return "?";
  }
  switch(param_1) {
  case 0x15:
    return "alert";
  case 0x16:
    return "handshake";
  case 0x17:
    return "application data";
  case 0x18:
    return "heartbeat";
  default:
    return "change cipher spec";
  }
}
