// 功能：构造 ulp_read_advertising_channel_tx_power_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_ulp_read_advertising_channel_tx_power_req
// 地址：0x287690
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_ulp_read_advertising_channel_tx_power_req(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *puVar2 = 0x2007;
  if (param_1 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_1 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
