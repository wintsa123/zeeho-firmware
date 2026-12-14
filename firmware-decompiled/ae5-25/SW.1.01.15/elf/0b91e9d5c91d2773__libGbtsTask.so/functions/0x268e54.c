// 功能：实现 sm_send_hci_long_term_key_request_neg_reply：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：sm_send_hci_long_term_key_request_neg_reply
// 地址：0x268e54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_hci_long_term_key_request_neg_reply(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar3 + 1) = 4;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_1;
  *puVar3 = 0x201b;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
