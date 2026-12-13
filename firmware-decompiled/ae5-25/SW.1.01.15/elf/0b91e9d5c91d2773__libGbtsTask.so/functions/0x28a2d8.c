// 功能：构造 set_afh_channel_class 消息，在发送分支投递到调度队列。
// 名称：dm_hci_set_afh_channel_class
// 地址：0x28a2d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_set_afh_channel_class(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xe);
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  *(undefined1 *)(puVar2 + 4) = 0;
  *(undefined1 *)((int)puVar2 + 9) = 0;
  *(undefined1 *)(puVar2 + 5) = 0;
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  *(undefined1 *)(puVar2 + 6) = 0;
  *(undefined1 *)((int)puVar2 + 0xd) = 0;
  *puVar2 = 0xc3f;
  uVar3 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  puVar2[6] = *(undefined2 *)(param_1 + 2);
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
