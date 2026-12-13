// 功能：构造 read_tx_power_level 消息，在发送分支投递到调度队列。
// 名称：dm_hci_read_tx_power_level
// 地址：0x287938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_read_tx_power_level(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar2 = memset(__s,0,0x1c);
  *puVar2 = 0xe2d;
  tbdaddr_copy(puVar2 + 4,param_1);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(puVar2 + 0xc) = param_2;
  *(undefined4 *)(puVar2 + 10) = uVar3;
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
