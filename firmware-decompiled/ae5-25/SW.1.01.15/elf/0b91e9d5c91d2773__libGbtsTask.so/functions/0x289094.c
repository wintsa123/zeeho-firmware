// 功能：构造 ulp_remove_device_from_white_list_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_ulp_remove_device_from_white_list_req
// 地址：0x289094
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_ulp_remove_device_from_white_list_req(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar3 = memset(__s,0,0x10);
  *puVar3 = 0x2012;
  uVar2 = tbdaddr_copy_to_bd_addr(puVar3 + 4,param_1);
  *(undefined1 *)(puVar3 + 2) = uVar2;
  if (param_2 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
      return;
    }
  }
  else {
    *param_2 = puVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
