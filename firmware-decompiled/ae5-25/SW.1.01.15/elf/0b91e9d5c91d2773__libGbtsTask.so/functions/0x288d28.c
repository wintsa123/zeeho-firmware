// 功能：构造 delete_reserved_lt_addr_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_delete_reserved_lt_addr_req
// 地址：0x288d28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_delete_reserved_lt_addr_req(undefined1 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar2 + 2) = param_1;
  *puVar2 = 0xc75;
  if (param_2 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_2 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
