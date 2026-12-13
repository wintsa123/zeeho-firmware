// 功能：构造 ulp_set_advertising_parameters_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_ulp_set_advertising_parameters_req
// 地址：0x2887b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_ulp_set_advertising_parameters_req
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               int param_5,undefined1 param_6,undefined1 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined1 uVar2;
  void *__s;
  undefined2 *puVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar3 = memset(__s,0,0x18);
  *(undefined1 *)(puVar3 + 4) = param_3;
  puVar3[2] = (short)param_1;
  puVar3[3] = (short)param_2;
  *(undefined1 *)((int)puVar3 + 9) = param_4;
  *puVar3 = 0x314;
  if (param_5 != 0) {
    uVar2 = tbdaddr_copy_to_bd_addr(puVar3 + 6,param_5);
    *(undefined1 *)(puVar3 + 5) = uVar2;
  }
  *(undefined1 *)(puVar3 + 10) = param_6;
  *(undefined1 *)((int)puVar3 + 0x15) = param_7;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s adv_interval_min:%d adv_interval_max:%d ",
                        "dm_hci_ulp_set_advertising_parameters_req",param_1,param_2);
  }
  if (param_8 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
      return;
    }
  }
  else {
    *param_8 = puVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
