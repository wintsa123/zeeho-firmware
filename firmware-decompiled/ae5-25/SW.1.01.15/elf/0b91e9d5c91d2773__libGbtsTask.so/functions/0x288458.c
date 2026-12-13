// 功能：构造 write_inquiryscan_activity 消息，在发送分支投递到调度队列。
// 名称：dm_hci_write_inquiryscan_activity
// 地址：0x288458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_write_inquiryscan_activity(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  puVar2[2] = param_1;
  puVar2[3] = param_2;
  *puVar2 = 0xc1e;
  if (param_3 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_3 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
