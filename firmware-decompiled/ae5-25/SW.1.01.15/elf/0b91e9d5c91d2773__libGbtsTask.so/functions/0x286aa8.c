// 功能：构造 read_authenticated_payload_timeout 消息，在发送分支投递到调度队列。
// 名称：dm_hci_read_authenticated_payload_timeout
// 地址：0x286aa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_read_authenticated_payload_timeout(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar2 = memset(__s,0,0x18);
  *puVar2 = 0xe7b;
  tbdaddr_copy(puVar2 + 4,param_1);
  *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(param_1 + 0xc);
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
