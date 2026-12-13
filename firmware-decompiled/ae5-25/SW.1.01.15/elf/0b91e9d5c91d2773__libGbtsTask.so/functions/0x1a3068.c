// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmSmReadLocalOobDataReqHandler
// 地址：0x1a3068
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289a98) */
/* WARNING: Removing unreachable block (ram,0x00289aa2) */
/* WARNING: Removing unreachable block (ram,0x001a3090) */

void CsrBtCmSmReadLocalOobDataReqHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = *(undefined4 *)(*param_1 + 4);
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined4 *)(puVar3 + 2) = uVar2;
  *puVar3 = 0x39d;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
  return;
}
