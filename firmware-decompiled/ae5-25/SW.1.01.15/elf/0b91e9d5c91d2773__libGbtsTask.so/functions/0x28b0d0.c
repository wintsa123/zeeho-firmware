// 功能：构造 ulp_read_remote_used_features_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_ulp_read_remote_used_features_req
// 地址：0x28b0d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_ulp_read_remote_used_features_req(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  *puVar2 = 0x2216;
  tbdaddr_copy(puVar2 + 4,param_1);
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
