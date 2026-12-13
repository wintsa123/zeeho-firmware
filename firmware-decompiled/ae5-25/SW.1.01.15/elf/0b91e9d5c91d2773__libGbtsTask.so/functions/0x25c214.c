// 功能：发送 rnr_to_hci_with_conn_params。
// 名称：send_rnr_to_hci_with_conn_params
// 地址：0x25c214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_rnr_to_hci_with_conn_params(undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrMemDup(param_1,0x10);
  *puVar2 = 0x419;
  *(undefined1 *)(puVar2 + 1) = 1;
  dm_acl_obtain_connection_details(puVar2 + 2,(int)puVar2 + 0xd,puVar2 + 6,puVar2 + 7);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"send_rnr_to_hci_with_conn_params");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
