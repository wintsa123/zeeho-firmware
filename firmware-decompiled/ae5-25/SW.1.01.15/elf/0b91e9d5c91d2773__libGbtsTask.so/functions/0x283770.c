// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：rfc_modem_status_req
// 地址：0x283770
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_modem_status_req(undefined2 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f8b8);
  }
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar2 + 2) = param_2;
  puVar2[1] = param_1;
  *(undefined1 *)((int)puVar2 + 5) = param_3;
  *puVar2 = 0x60c;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
