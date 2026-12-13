// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：CsrBtCmSmReadLocalOobDataExtendedReqHandler
// 地址：0x1a309c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289af8) */
/* WARNING: Removing unreachable block (ram,0x00289b02) */

void CsrBtCmSmReadLocalOobDataExtendedReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtCmSmReadLocalOobDataExtendedReqHandler");
  }
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar3 = *(undefined4 *)(iVar5 + 4);
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined4 *)(puVar4 + 2) = uVar3;
  *puVar4 = 0x39e;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
