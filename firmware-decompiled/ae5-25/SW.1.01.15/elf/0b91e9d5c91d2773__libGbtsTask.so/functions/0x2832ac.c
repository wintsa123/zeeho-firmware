// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：rfc_register_req
// 地址：0x2832ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_register_req(undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f82c);
  }
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar2 + 2) = param_2;
  puVar2[1] = param_1;
  puVar2[3] = param_3;
  *(undefined1 *)(puVar2 + 4) = param_4;
  *puVar2 = 0x601;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
