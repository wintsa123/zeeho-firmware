// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：rfc_send_server_connect_cfm
// 地址：0x27e5f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_server_connect_cfm
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c,param_2,&__DT_PLTGOT);
  puVar2 = memset(__s,0,0x1c);
  uVar3 = *(undefined4 *)(param_1 + 4);
  *puVar2 = 0x687;
  puVar2[1] = (short)param_2;
  FUN_0027e3c0(uVar3,param_1 + 8,param_3,param_4,param_5,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(puVar2[1],6,puVar2);
  return;
}
