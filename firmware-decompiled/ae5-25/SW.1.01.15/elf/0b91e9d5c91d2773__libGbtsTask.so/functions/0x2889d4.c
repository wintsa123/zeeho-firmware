// 功能：构造 switch_role 消息，在发送分支投递到调度队列。
// 名称：dm_hci_switch_role
// 地址：0x2889d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_switch_role(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar2 = memset(__s,0,0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s role:%d","dm_hci_switch_role",param_2);
  }
  *puVar2 = 0x30e;
  uVar4 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  *(char *)(puVar2 + 6) = (char)param_2;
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
