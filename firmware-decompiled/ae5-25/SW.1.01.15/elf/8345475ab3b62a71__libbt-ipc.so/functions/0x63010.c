// 功能：功能未能确认；可见对 de_state_init、bw_debug 的调用。
// 名称：sdp_parser_init
// 地址：0x63010
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sdp_parser_init(sdpc_session_t*) */

void sdp_parser_init(sdpc_session_t *param_1)

{
  char *pcVar1;

  memset(param_1 + 0x34,0,0x22c);
  de_state_init(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) != 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    pcVar1 = "standby";
    break;
  case 1:
    pcVar1 = "connecting";
    break;
  case 2:
    pcVar1 = "w2send";
    break;
  case 3:
    pcVar1 = "w4resp";
    break;
  case 4:
    pcVar1 = "compl";
    break;
  default:
    pcVar1 = "unknown";
  }
  bw_debug(0,"SDPC %s peek head null,stat:%s","sdp_parser_init",pcVar1);
  return;
}
