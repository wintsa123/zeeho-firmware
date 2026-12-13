// 功能：功能未能确认；可见对 __android_log_print、rfc_shutdown_session 的调用。
// 名称：rfc_af_client_disconnect
// 地址：0x280868
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_client_disconnect(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  uVar2 = *(undefined2 *)(*(int *)(param_1 + 4) + 0x44);
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    iVar4 = *(int *)(param_1 + 8);
    cVar1 = *(char *)(iVar4 + 7);
  }
  else {
    __android_log_print(4,&DAT_002fd634,0x31f5c8);
    iVar4 = *(int *)(param_1 + 8);
    cVar1 = *(char *)(iVar4 + 7);
  }
  if (cVar1 == '\0') {
    rfc_shutdown_session(param_1,0x1005);
    L2CA_DisconnectReq(uVar2);
  }
  else {
    if ((*(ushort *)(iVar4 + 0x34) & 0x140) == 0x40) {
      rfc_send_disconnect_cfm(*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 0x3c),0);
    }
    else {
      rfc_send_client_connect_cfm
                (param_1,*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 0x3c),
                 *(undefined2 *)(iVar4 + 8),0x1006);
    }
    FUN_0027fa34(param_1);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
