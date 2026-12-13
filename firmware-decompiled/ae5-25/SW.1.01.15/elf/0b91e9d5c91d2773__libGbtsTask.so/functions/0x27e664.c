// 功能：功能未能确认；可见对 CsrPmemAlloc、rfc_queue_prim 的调用。
// 名称：rfc_queue_server_connect_cfm
// 地址：0x27e664
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_queue_server_connect_cfm
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c,param_2,&__DT_PLTGOT);
  puVar2 = memset(__s,0,0x1c);
  uVar3 = param_1[1];
  *puVar2 = 0x687;
  puVar2[1] = (short)param_2;
  FUN_0027e3c0(uVar3,param_1 + 2,param_3,param_4,param_5,puVar2);
  rfc_queue_prim(*param_1,puVar2,0x1c);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(puVar2);
  return;
}
