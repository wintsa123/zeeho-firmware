// 功能：功能未能确认；可见对 goep_client_can_send、goep_client_request_can_send_now 的调用。
// 名称：lib_pbap_client_socket_can_send
// 地址：0x6fb6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* lib_pbap_client_socket_can_send() */

int lib_pbap_client_socket_can_send(void)

{
  int iVar1;

  iVar1 = goep_client_can_send(DAT_001722a4);
  if (iVar1 == 0) {
    goep_client_request_can_send_now(DAT_001722a4);
    return 0;
  }
  return iVar1;
}
