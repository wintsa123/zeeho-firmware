// 功能：实现 sm_send_hci_long_term_key_request_reply：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy_unpack128、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：sm_send_hci_long_term_key_request_reply
// 地址：0x268e98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_hci_long_term_key_request_reply(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x16);
  *puVar2 = 0x201a;
  puVar2[2] = param_1;
  *(undefined1 *)(puVar2 + 1) = 4;
  memcpy_unpack128(puVar2 + 3,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
