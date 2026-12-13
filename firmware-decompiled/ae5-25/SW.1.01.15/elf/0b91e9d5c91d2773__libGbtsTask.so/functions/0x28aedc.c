// 功能：构造 ulp_set_scan_parameters_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_ulp_set_scan_parameters_req
// 地址：0x28aedc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_ulp_set_scan_parameters_req
               (undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
               undefined1 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 1) = 0;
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
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"dm_hci_ulp_set_scan_parameters_req opcode:0x%04x",0x317);
  }
  *(undefined1 *)(puVar2 + 2) = param_1;
  puVar2[3] = param_2;
  puVar2[4] = param_3;
  *(undefined1 *)(puVar2 + 5) = param_4;
  *(undefined1 *)((int)puVar2 + 0xb) = param_5;
  *puVar2 = 0x317;
  if (param_6 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_6 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
