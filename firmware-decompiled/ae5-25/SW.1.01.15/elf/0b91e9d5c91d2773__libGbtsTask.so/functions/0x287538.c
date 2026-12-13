// 功能：构造 ulp_set_scan_response_data_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_ulp_set_scan_response_data_req
// 地址：0x287538
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_ulp_set_scan_response_data_req(size_t param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  *(char *)(puVar2 + 2) = (char)param_1;
  *puVar2 = 0x2009;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    memcpy((void *)((int)puVar2 + 5),param_2,param_1);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s advertising_data_len:%d",
                        "dm_hci_ulp_set_scan_response_data_req",param_1);
    memcpy((void *)((int)puVar2 + 5),param_2,param_1);
  }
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
